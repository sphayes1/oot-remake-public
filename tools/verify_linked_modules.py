#!/usr/bin/env python3
"""Compile, link, and byte-verify all matched idiomatic C++ modules on decomp-main."""
from __future__ import annotations

import argparse
import concurrent.futures
import hashlib
import functools
import json
import re
import struct
import subprocess
import sys
import tempfile
from pathlib import Path

REPO_ROOT = Path(__file__).resolve().parent.parent
FOUNDATION_ROOT = REPO_ROOT.parent / "oot-remake-foundation"
NSO_PATH = FOUNDATION_ROOT / "inputs" / "exefs" / "main"
NSO_SHA256 = "2591fb99008d0814f8056c3f36b36790048ed857ff0ae2bb3a4c1e37b960a4de"
TEXT_BASE = 0x80020000
DECOMP_CHECK = REPO_ROOT / "tools" / "decomp_check.py"
REGISTER_PATH = FOUNDATION_ROOT / "research" / "target-code-match-register.json"
MANIFEST_PATH = REPO_ROOT / "tools" / "cpp_matches.json"

TOOLCHAIN_JSON = REPO_ROOT / "tools" / "toolchain.json"

BASE_FLAGS = [
    "--target=aarch64-none-elf",
    "-mcpu=cortex-a78c",
    "-mtune=cortex-x1",
    "-mbranch-protection=pac-ret+b-key",
    "-ffreestanding",
    "-fno-stack-protector",
    "-ffunction-sections",
]


def _parse_int(val: int | str) -> int:
    return int(val, 0) if isinstance(val, str) else int(val)


def _load_manifest() -> tuple[list[dict], list[dict]]:
    data = json.loads(MANIFEST_PATH.read_text(encoding="utf-8"))
    if data.get("format") != "cpp-matches-v1":
        raise ValueError(f"Unsupported manifest format: {data.get('format')!r}")
    if "compiler_override" in data and data["compiler_override"] not in ("21.1.8", "22.1.8", "22.1.8-switch2"):
        raise ValueError("Invalid manifest compiler_override")
    cpp_matches = []
    for raw in data["cpp_matches"]:
        if "compiler_override" in raw and raw["compiler_override"] not in ("21.1.8", "22.1.8", "22.1.8-switch2"):
            raise ValueError("Invalid C++ compiler_override")
        item = dict(raw)
        item.setdefault("compiler_override", data.get("compiler_override"))
        item["va"] = _parse_int(raw["va"])
        item["size"] = int(raw["size"])
        item["symbols"] = {k: _parse_int(v) for k, v in raw.get("symbols", {}).items()}
        if raw.get("got_symbols"):
            item["got_symbols"] = {k: _parse_int(v) for k, v in raw["got_symbols"].items()}
        cpp_matches.append(item)
    linked_modules = []
    for raw in data["linked_modules"]:
        if "compiler_override" in raw and raw["compiler_override"] not in ("21.1.8", "22.1.8", "22.1.8-switch2"):
            raise ValueError("Invalid module compiler_override")
        mod = dict(raw)
        mod.setdefault("compiler_override", data.get("compiler_override"))
        if "contiguous_va" in raw:
            mod["contiguous_va"] = _parse_int(raw["contiguous_va"])
            mod["contiguous_size"] = int(raw["contiguous_size"])
        mod["sections"] = [(_parse_int(va), int(sz), sec) for va, sz, sec in raw["sections"]]
        mod["symbols"] = {k: _parse_int(v) for k, v in raw.get("symbols", {}).items()}
        if raw.get("got_symbols"):
            mod["got_symbols"] = {k: _parse_int(v) for k, v in raw["got_symbols"].items()}
        linked_modules.append(mod)
    return cpp_matches, linked_modules


CPP_MATCHES, LINKED_MODULES = _load_manifest()


def load_toolchain() -> tuple[Path, Path]:
    data = json.loads(TOOLCHAIN_JSON.read_text(encoding="utf-8"))
    bin_dir = Path(data["compiler"]).parent
    cc = bin_dir / "clang++.exe"
    lld = bin_dir / "ld.lld.exe"
    return cc, lld


@functools.lru_cache(maxsize=4096)
def sha256_file(path: Path) -> str:
    return hashlib.sha256(path.read_bytes()).hexdigest()


@functools.lru_cache(maxsize=4)
def audited_toolchain(version: str) -> tuple[Path, Path]:
    pins = {
        "21.1.8": ("812f6a0e80a5541108c0f4ae31121bcd5b692707041ac83a86e595f4729f5c8a", "89c1209acd8d69b83d7c1a95173c59f036890de4cce713b508270ec4ac71c795"),
        "22.1.8": ("986af49c2d1eefeac324f724ff54597753d1053927fa5d58a37a457f578e1cf8", "72de1900946337aba56616b14713a2efa293ecdf54b945a9d7d0f6676c3b9ecd"),
        "22.1.8-switch2": ("8213630b1ee5ac9af82989976d28d1a9d3bbf57d4b8a0ab9763e598b21265150", "0dac70ff85abec201217cf4edf75b3b8ac4a30a4f175c9e03385585813bc416b"),
    }
    if version not in pins:
        raise ValueError(f"Unsupported compiler_override: {version!r}")
    directory = FOUNDATION_ROOT / "build/phase0-llvm-releases" / version / "bin"
    cc, lld = directory / "clang++.exe", directory / "ld.lld.exe"
    if (sha256_file(cc), sha256_file(lld)) != pins[version]:
        raise ValueError(f"Compiler or linker digest mismatch: {version}")
    return cc, lld


def read_nso_span(nso_bytes: bytes, va: int, size: int) -> bytes:
    t_foff, t_moff, _ = struct.unpack_from("<III", nso_bytes, 0x10)
    moff = va - TEXT_BASE
    foff = t_foff + (moff - t_moff)
    return nso_bytes[foff : foff + size]


def read_nso_va(nso_bytes: bytes, va: int, size: int) -> bytes:
    for hdr_off in (0x10, 0x20, 0x30):
        seg_foff, seg_moff, seg_len = struct.unpack_from("<III", nso_bytes, hdr_off)
        pos = va - TEXT_BASE - seg_moff
        if 0 <= pos and pos + size <= seg_len:
            return nso_bytes[seg_foff + pos : seg_foff + pos + size]
    raise ValueError(f"Address outside retail NSO segments: {hex(va)} (+{size})")


def _read_elf_full(elf_path: Path):
    data = elf_path.read_bytes()
    header = struct.unpack_from("<16sHHIQQQIHHHHHH", data)
    sections = [
        struct.unpack_from("<IIQQQQIIQQ", data, header[6] + i * header[11])
        for i in range(header[12])
    ]

    def _cstr(at: int) -> str:
        return data[at : data.index(0, at)].decode("utf-8", errors="replace")

    shstr_base = sections[header[13]][4]
    names = {_cstr(shstr_base + s[0]): s for s in sections}

    def _symbols_in(sec):
        str_base = sections[sec[6]][4]
        for at in range(sec[4], sec[4] + sec[5], sec[9]):
            n, kind, vis, sh, value, size = struct.unpack_from("<IBBHQQ", data, at)
            yield _cstr(str_base + n), kind, sh, value, size

    return data, sections, names, _symbols_in


def _build_got_import_order(
    cc: Path,
    got_by_cell: dict[int, str],
    symbols: dict[str, int],
    nso_bytes: bytes,
    work_dir: Path,
) -> tuple[Path, int, int]:
    low, high = min(got_by_cell), max(got_by_cell)
    asm_lines = [
        '.section .text.collectImportCells,"ax",@progbits',
        ".globl collectImportCells",
        ".p2align 2",
        "collectImportCells:",
    ]
    for i, cell in enumerate(range(low, high + 1, 8)):
        name = got_by_cell.get(cell, f"padding_import_{i}")
        if cell not in got_by_cell:
            symbols[name] = int.from_bytes(read_nso_va(nso_bytes, cell, 8), "little") + TEXT_BASE
        asm_lines.append(f"  adrp x0, :got:{name}")
    asm_lines.append("  ret")
    fixture = work_dir / "retail_import_order.s"
    fixture.write_text("\n".join(asm_lines) + "\n", encoding="utf-8")
    order_obj = work_dir / "imports.o"
    cmd = [
        str(cc),
        "--target=aarch64-none-elf",
        "-c",
        str(fixture),
        "-o",
        str(order_obj),
    ]
    proc = subprocess.run(cmd, capture_output=True, text=True)
    if proc.returncode != 0:
        raise RuntimeError(f"Failed to assemble GOT import-order fixture:\n{proc.stderr}")
    return order_obj, low, high


def _link_got_batch(lld: Path, script: Path, elf: Path, inputs: list[Path], tmp: Path):
    # Use short paths in a response file to fit large batches on Windows.
    response = script.with_suffix(".rsp")
    response.write_text("\n".join(o.relative_to(tmp).as_posix() for o in inputs) + "\n", encoding="utf-8")
    cmd = [str(lld), "--no-relax", "--gc-sections", "-T", str(script), "-o", str(elf), f"@{response}"]
    return subprocess.run(cmd, cwd=tmp, capture_output=True, text=True)


def _can_combine_got_group(group: list[dict], item: dict) -> bool:
    version = item.get("compiler_override") or ""
    got_rev = {cell: sym for sym, cell in item.get("got_symbols", {}).items()}
    for g in group:
        if version != (g.get("compiler_override") or ""):
            return False
        if item["source"] == g["source"] and item["extra_flags"] != g["extra_flags"]:
            return False
        if any(k in g["symbols"] and g["symbols"][k] != v for k, v in item["symbols"].items()):
            return False
        g_got = g.get("got_symbols", {})
        if any(cell in got_rev and got_rev[cell] != sym for sym, cell in g_got.items()):
            return False
        if any(sym in g_got and g_got[sym] != cell for sym, cell in item.get("got_symbols", {}).items()):
            return False
    return True


def _verify_got_matches(
    got_matches: list[dict],
    tu_objs: dict[tuple, Path],
    cc: Path,
    lld: Path,
    nso_bytes: bytes,
    tmp: Path,
) -> list[dict]:
    if not got_matches:
        return []
    groups: list[list[dict]] = []
    for item in got_matches:
        for grp in groups:
            if _can_combine_got_group(grp, item):
                grp.append(item)
                break
        else:
            groups.append([item])

    results: list[dict] = []
    allowed_relocs = {275, 277, 278, 282, 283, 284, 285, 286, 299, 311, 312}

    for g_idx, group in enumerate(groups):
        out = tmp / f"got_group_{g_idx}"
        out.mkdir(parents=True, exist_ok=True)
        override = group[0].get("compiler_override")
        actual_cc, actual_lld = audited_toolchain(override) if override else (cc, lld)
        cc_sha = sha256_file(actual_cc)
        lld_sha = sha256_file(actual_lld)
        reader = actual_cc.parent / "llvm-readobj.exe"
        if override == "22.1.8-switch2" and not reader.is_file():
            reader = audited_toolchain("22.1.8")[0].parent / "llvm-readobj.exe"
        reader_sha = sha256_file(reader)

        used_objs: dict[tuple, Path] = {}
        symbols: dict[str, int] = {}
        got_by_cell: dict[int, str] = {}
        spans: list[dict] = []

        for item in group:
            key = (item.get("compiler_override") or "", item["source"], tuple(item["extra_flags"]))
            obj = tu_objs[key]
            used_objs[key] = obj
            data, sections, names, read_syms = _read_elf_full(obj)
            sec_name = item["section"]
            rel_name = ".rela" + sec_name
            if rel_name in names:
                rel_sec = names[rel_name]
                symtab = list(read_syms(sections[rel_sec[6]]))
                for at in range(rel_sec[4], rel_sec[4] + rel_sec[5], 24):
                    _, info, addend = struct.unpack_from("<QQq", data, at)
                    name, _, sh, value, size = symtab[info >> 32]
                    kind = info & 0xFFFFFFFF
                    if kind not in allowed_relocs:
                        raise RuntimeError(f"Unsupported relocation {kind} in {sec_name} ({item['source']})")
                    if name not in item["symbols"]:
                        raise RuntimeError(f"Missing symbol pin {name!r} in {item['source']}")
                    pin = item["symbols"][name]
                    symbols[name] = pin
                    if kind in (311, 312):
                        if name not in item.get("got_symbols", {}):
                            raise RuntimeError(f"Missing got_symbols pin for {name!r} in {item['source']}")
                        cell = item["got_symbols"][name]
                        if addend or int.from_bytes(read_nso_va(nso_bytes, cell, 8), "little") + TEXT_BASE != pin:
                            raise RuntimeError(f"Retail GOT cell mismatch at {hex(cell)} for {name}")
                        got_by_cell[cell] = name
                    if sh and sh < len(sections) and size and "Keys" in name and kind == 275:
                        sec = sections[sh]
                        text = data[sec[4] + value : sec[4] + value + size]
                        if not text.endswith(b"\x00") or text != read_nso_va(nso_bytes, pin, size):
                            raise RuntimeError(f"String key definition differs at {hex(pin)} for {name}")
            spans.append(
                {
                    "symbol": sec_name[len(".text.") :] if sec_name.startswith(".text.") else sec_name,
                    "section": sec_name,
                    "address": hex(item["va"]),
                    "span_size": item["size"],
                }
            )

        inputs = list(used_objs.values())
        ld_lines = ["SECTIONS {"]
        low = high = 0
        if got_by_cell:
            order_obj, low, high = _build_got_import_order(actual_cc, got_by_cell, symbols, nso_bytes, out)
            inputs.insert(0, order_obj)
            ld_lines.append("  .import_order 0x7f000000 : { KEEP(*(.text.collectImportCells)) }")
        for span in sorted(spans, key=lambda r: _parse_int(r["address"])):
            sec = span["section"]
            ld_lines.append(f"  {sec} {span['address']} : SUBALIGN(4) {{ KEEP(*({sec})) }}")
        if got_by_cell:
            ld_lines.append(f"  .got {hex(low)} : {{ *(.got) }}")
        ld_lines.append("  /DISCARD/ : { *(.eh_frame*) *(.note*) *(.comment*) }")
        ld_lines.append("}")
        defined_syms = {span["symbol"]: _parse_int(span["address"]) for span in spans}
        for sym_name, sym_va in symbols.items():
            if sym_name in defined_syms:
                if defined_syms[sym_name] != sym_va:
                    raise RuntimeError(f"GOT group {g_idx}: pin mismatch for defined symbol {sym_name}")
                continue
            ld_lines.append(f"{sym_name} = {hex(sym_va)};")

        ld_script = out / "got_group.ld"
        ld_script.write_text("\n".join(ld_lines) + "\n", encoding="utf-8")
        elf_out = out / "got_group.elf"
        proc = _link_got_batch(actual_lld, ld_script, elf_out, inputs, tmp)
        if proc.returncode != 0:
            raise RuntimeError(f"GOT group {g_idx} link failed:\n{proc.stderr}")

        elf_data, _, elf_secs, _ = _read_elf_full(elf_out)
        if got_by_cell:
            got_sec = elf_secs[".got"]
            if got_sec[3] != low or got_sec[5] != high + 8 - low:
                raise RuntimeError(f"GOT group {g_idx}: linked .got extent mismatch ({hex(got_sec[3])}, {got_sec[5]})")
            for cell, sym_name in got_by_cell.items():
                (val,) = struct.unpack_from("<Q", elf_data, got_sec[4] + cell - low)
                if val != symbols[sym_name]:
                    raise RuntimeError(f"GOT group {g_idx}: linked import cell mismatch at {hex(cell)}")

        manifest = out / "spans.json"
        manifest.write_text(json.dumps(spans, indent=2), encoding="utf-8")
        chk_cmd = [
            sys.executable,
            str(DECOMP_CHECK),
            "--inspect-linked-elf",
            str(elf_out),
            "--elf-sha256",
            hashlib.sha256(elf_data).hexdigest(),
            "--reader",
            str(reader),
            "--reader-sha256",
            reader_sha,
            "--reference-nso",
            str(NSO_PATH),
            "--reference-sha256",
            NSO_SHA256,
            "--span-manifest",
            str(manifest),
            "--verify-fde-extents",
        ]
        chk = subprocess.run(chk_cmd, capture_output=True, text=True)
        if chk.returncode != 0 or not chk.stdout.startswith("{"):
            raise RuntimeError(f"GOT group {g_idx} decomp_check failed:\n{chk.stdout}\n{chk.stderr}")
        report = json.loads(chk.stdout)
        by_va = {_parse_int(r["address"]): r for r in report["symbols"]}

        for item in group:
            row = by_va.get(item["va"])
            if not row or not row.get("exact") or row.get("different_instruction_words") != 0:
                raise RuntimeError(f"Non-exact GOT-linked result for {hex(item['va'])}: {row}")
            ref_bytes = read_nso_span(nso_bytes, item["va"], item["size"])
            entry = {
                "entry": hex(item["va"]),
                "end_exclusive": hex(item["va"] + item["size"]),
                "size": item["size"],
                "source": item["source"],
                "source_sha256": sha256_file(REPO_ROOT / item["source"]),
                "original_sha256": hashlib.sha256(ref_bytes).hexdigest(),
                "stage": item["stage"],
                "compiler_options": BASE_FLAGS + item["extra_flags"],
                "compiler_sha256": cc_sha,
                "linker_sha256": lld_sha,
                "symbol_pins": item.get("symbols", {}),
                "got_symbol_pins": item.get("got_symbols", {}),
                "limits": item["limits"],
            }
            results.append(entry)

    return results


def read_elf_section_bytes(elf_path: Path, section_name: str) -> tuple[int, bytes]:
    data = elf_path.read_bytes()
    e_shoff = struct.unpack_from("<Q", data, 40)[0]
    e_shentsize, e_shnum, e_shstrndx = struct.unpack_from("<HHH", data, 58)
    shstr_off = struct.unpack_from("<Q", data, e_shoff + e_shstrndx * e_shentsize + 24)[0]
    shstr_sz = struct.unpack_from("<Q", data, e_shoff + e_shstrndx * e_shentsize + 32)[0]
    shstr = data[shstr_off : shstr_off + shstr_sz]

    for i in range(e_shnum):
        ent = e_shoff + i * e_shentsize
        sh_name, _, _, sh_addr, sh_offset, sh_size = struct.unpack_from("<IIQQQQ", data, ent)
        end = shstr.index(b"\x00", sh_name)
        name = shstr[sh_name:end].decode("utf-8", errors="replace")
        if name == section_name:
            return sh_addr, data[sh_offset : sh_offset + sh_size]
    raise KeyError(f"Section {section_name!r} not found in {elf_path}")


def assert_no_overlaps(entries: list[dict]) -> None:
    spans = sorted((_parse_int(e["entry"]), _parse_int(e["end_exclusive"])) for e in entries)
    for start, end in spans:
        if start >= end:
            raise ValueError(f"Invalid span: {hex(start)}..{hex(end)}")
    for (s1, e1), (s2, e2) in zip(spans, spans[1:]):
        if e1 > s2:
            raise ValueError(f"Overlapping spans: {hex(s1)}..{hex(e1)} and {hex(s2)}..{hex(e2)}")


def verify_individual_matches(cc: Path, lld: Path, nso_bytes: bytes, jobs: int = 8) -> list[dict]:
    with tempfile.TemporaryDirectory(prefix="oot_cpp_objs_") as tmp_str:
        tmp = Path(tmp_str)
        tu_keys = sorted({(m.get("compiler_override") or "", m["source"], tuple(m["extra_flags"])) for m in CPP_MATCHES})
        tu_objs: dict[tuple, Path] = {}

        def _compile_tu(key: tuple) -> tuple[tuple, Path]:
            override, src_rel, extra = key
            actual_cc, _ = audited_toolchain(override) if override else (cc, lld)
            obj_name = hashlib.sha256(repr(key).encode("utf-8")).hexdigest()[:16] + ".o"
            obj_path = tmp / obj_name
            cmd = [str(actual_cc), "-c", str(REPO_ROOT / src_rel), "-o", str(obj_path), f"-I{REPO_ROOT / 'lib'}"] + BASE_FLAGS + list(extra)
            proc = subprocess.run(cmd, capture_output=True, text=True)
            if proc.returncode != 0:
                raise RuntimeError(f"Compile failed for {src_rel}:\n{proc.stderr}")
            return key, obj_path

        with concurrent.futures.ThreadPoolExecutor(max_workers=jobs) as pool:
            for key, obj_path in pool.map(_compile_tu, tu_keys):
                tu_objs[key] = obj_path

        _BINDING_FIELDS = (
            "data_bindings",
            "reloc_data_bindings",
            "string_bindings",
            "constant_bindings",
            "callsite_bindings",
        )
        _PLAIN_ALLOWED_RELOCS = {275, 277, 278, 282, 283, 284, 285, 286, 299}
        tools_dir = str(REPO_ROOT / "tools")
        if tools_dir not in sys.path:
            sys.path.insert(0, tools_dir)
        from decomp_check import indirect_branches as _indirect_branches

        # Route GOT-linked entries through the batched GOT ELF verifier; plain linked entries
        # (including those with callsite_bindings or C++ virtual calls) use the plain verifier.
        plain_matches = [m for m in CPP_MATCHES if not m.get("got_symbols")]
        got_matches = [m for m in CPP_MATCHES if m.get("got_symbols")]

        elf_cache: dict[Path, tuple] = {}

        def _get_elf(obj_path: Path):
            cached = elf_cache.get(obj_path)
            if cached is None:
                cached = _read_elf_full(obj_path)
                elf_cache[obj_path] = cached
            return cached

        def _verify_one(idx_and_m: tuple[int, dict]) -> dict:
            idx, m = idx_and_m
            actual_cc, actual_lld = audited_toolchain(m["compiler_override"]) if m.get("compiler_override") is not None else (cc, lld)
            cc_sha = sha256_file(actual_cc)
            lld_sha = sha256_file(actual_lld)
            src = REPO_ROOT / m["source"]
            moff = m["va"] - TEXT_BASE
            obj_path = tu_objs[(m.get("compiler_override") or "", m["source"], tuple(m["extra_flags"]))]
            cmd = [
                sys.executable,
                str(DECOMP_CHECK),
                "--compiler",
                str(actual_cc),
                "--source",
                str(src),
                "--candidate-obj",
                str(obj_path),
                "--reference-nso",
                str(NSO_PATH),
                "--reference-sha256",
                NSO_SHA256,
                "--module-offset",
                hex(moff),
                "--span-size",
                str(m["size"]),
                "--section",
                m["section"],
                f"--flag=-I{REPO_ROOT / 'lib'}",
            ]
            # Enforce --reject-indirect-branches whenever retail itself has no indirect branches;
            # C++ virtual-dispatch functions (e.g., pp::ObjectVisitor) legitimately execute blr.
            if not _indirect_branches(read_nso_span(nso_bytes, m["va"], m["size"]), m["va"]):
                cmd.append("--reject-indirect-branches")
            for flag in BASE_FLAGS[1:] + m["extra_flags"]:
                cmd.append(f"--flag={flag}")
            if m.get("link"):
                cmd.extend(["--link-address", hex(m["va"])])
            for sym, addr in m.get("symbols", {}).items():
                cmd.extend(["--symbol", f"{sym}={hex(addr)}"])
            for field, cli_flag in (
                ("data_bindings", "--data-bindings-json"),
                ("reloc_data_bindings", "--reloc-data-bindings-json"),
                ("string_bindings", "--string-bindings-json"),
                ("constant_bindings", "--constant-bindings-json"),
                ("callsite_bindings", "--callsite-bindings-json"),
            ):
                val = m.get(field)
                if val:
                    if isinstance(val, dict):
                        bpath = tmp / f"{idx}_{field}.json"
                        bpath.write_text(json.dumps(val), encoding="utf-8")
                    else:
                        bpath = REPO_ROOT / val
                    cmd.extend([cli_flag, str(bpath)])

            proc = subprocess.run(cmd, capture_output=True, text=True)
            if proc.returncode != 0:
                raise RuntimeError(
                    f"decomp_check failed for {hex(m['va'])} ({m['source']} :: {m['section']}):\n{proc.stdout}\n{proc.stderr}"
                )
            payload = json.loads(proc.stdout)
            if not payload.get("exact") or payload.get("different_instruction_words") != 0:
                raise RuntimeError(f"Non-exact result for {hex(m['va'])}: {payload}")

            entry = {
                "entry": hex(m["va"]),
                "end_exclusive": hex(m["va"] + m["size"]),
                "size": m["size"],
                "source": m["source"],
                "source_sha256": payload["source_sha256"],
                "original_sha256": payload["reference_section_sha256"],
                "stage": m["stage"],
                "compiler_options": BASE_FLAGS + m["extra_flags"],
                "compiler_sha256": cc_sha,
                "symbol_pins": m.get("symbols", {}),
                "limits": m["limits"],
            }
            if m.get("link"):
                entry["linker_sha256"] = lld_sha
            return entry

        results: list[dict] = []
        fallback_items: list[dict] = []
        batchable_linked: list[dict] = []

        for m in plain_matches:
            if any(m.get(f) for f in _BINDING_FIELDS):
                fallback_items.append(m)
                continue
            key = (m.get("compiler_override") or "", m["source"], tuple(m["extra_flags"]))
            obj_path = tu_objs[key]
            data, sections, names, read_syms = _get_elf(obj_path)
            sec_name = m["section"]
            sec = names.get(sec_name)
            if sec is None or sec[1] != 1 or (sec[2] & 4) == 0 or sec[5] == 0 or (sec[5] % 4) != 0:
                fallback_items.append(m)
                continue
            sec_idx = next((i for i, s in enumerate(sections) if s is sec), -1)
            rel_secs = [s for s in sections if s[1] in (4, 9, 19) and s[5] > 0 and s[7] in (0, sec_idx)]
            if not m.get("link"):
                if rel_secs:
                    fallback_items.append(m)
                    continue
                cand = data[sec[4] : sec[4] + sec[5]]
                ref = read_nso_span(nso_bytes, m["va"], m["size"])
                if cand != ref or _indirect_branches(ref) or _indirect_branches(cand):
                    fallback_items.append(m)
                    continue
                actual_cc, _ = audited_toolchain(m["compiler_override"]) if m.get("compiler_override") is not None else (cc, lld)
                results.append(
                    {
                        "entry": hex(m["va"]),
                        "end_exclusive": hex(m["va"] + m["size"]),
                        "size": m["size"],
                        "source": m["source"],
                        "source_sha256": sha256_file(REPO_ROOT / m["source"]),
                        "original_sha256": hashlib.sha256(ref).hexdigest(),
                        "stage": m["stage"],
                        "compiler_options": BASE_FLAGS + m["extra_flags"],
                        "compiler_sha256": sha256_file(actual_cc),
                        "symbol_pins": m.get("symbols", {}),
                        "limits": m["limits"],
                    }
                )
            else:
                ok_relocs = True
                for rs in rel_secs:
                    if rs[1] != 4:  # SHT_RELA only
                        ok_relocs = False
                        break
                    symtab = list(read_syms(sections[rs[6]]))
                    for at in range(rs[4], rs[4] + rs[5], 24):
                        _, info, _ = struct.unpack_from("<QQq", data, at)
                        sym_name = symtab[info >> 32][0]
                        kind = info & 0xFFFFFFFF
                        if kind not in _PLAIN_ALLOWED_RELOCS or sym_name not in m["symbols"]:
                            ok_relocs = False
                            break
                    if not ok_relocs:
                        break
                if ok_relocs and sec_name.startswith(".text."):
                    batchable_linked.append(m)
                else:
                    fallback_items.append(m)

        # Group batchable plain-linked functions (compatible pins, no VA/section clashes, <= 200 per ELF)
        plain_groups: list[list[dict]] = []
        group_meta: list[tuple[str, dict[str, int], set[int], set[str], dict[str, tuple]]] = []
        for m in batchable_linked:
            ov = m.get("compiler_override") or ""
            va = m["va"]
            sec = m["section"]
            src = m["source"]
            ef = tuple(m["extra_flags"])
            syms = m["symbols"]
            placed = False
            for grp, (g_ov, g_syms, g_vas, g_secs, g_srcs) in zip(plain_groups, group_meta):
                if len(grp) >= 200 or ov != g_ov or va in g_vas or sec in g_secs:
                    continue
                if src in g_srcs and g_srcs[src] != ef:
                    continue
                if any(k in g_syms and g_syms[k] != v for k, v in syms.items()):
                    continue
                grp.append(m)
                g_syms.update(syms)
                g_vas.add(va)
                g_secs.add(sec)
                g_srcs[src] = ef
                placed = True
                break
            if not placed:
                plain_groups.append([m])
                group_meta.append((ov, dict(syms), {va}, {sec}, {src: ef}))

        def _verify_plain_group(g_idx_and_grp: tuple[int, list[dict]]) -> tuple[list[dict], list[dict]]:
            g_idx, grp = g_idx_and_grp
            ov = grp[0].get("compiler_override")
            actual_cc, actual_lld = audited_toolchain(ov) if ov is not None else (cc, lld)
            cc_sha = sha256_file(actual_cc)
            lld_sha = sha256_file(actual_lld)
            grp_dir = tmp / f"plain_grp_{g_idx}"
            grp_dir.mkdir(parents=True, exist_ok=True)
            grp_objs: dict[tuple, Path] = {}
            grp_syms: dict[str, int] = {}
            for m in grp:
                k = (m.get("compiler_override") or "", m["source"], tuple(m["extra_flags"]))
                grp_objs[k] = tu_objs[k]
                grp_syms.update(m["symbols"])
            ld_lines = ["SECTIONS {"]
            for m in sorted(grp, key=lambda x: x["va"]):
                out_sec = f".linked_{m['va']:08x}"
                ld_lines.append(f"  {out_sec} {hex(m['va'])} : SUBALIGN(4) {{ KEEP(*({m['section']})) }}")
            ld_lines.append("  /DISCARD/ : { *(.eh_frame*) *(.comment) *(.note*) }")
            ld_lines.append("}")
            for sym_name, sym_va in grp_syms.items():
                ld_lines.append(f"{sym_name} = {hex(sym_va)};")
            ld_script = grp_dir / "batch.ld"
            ld_script.write_text("\n".join(ld_lines) + "\n", encoding="utf-8")
            elf_out = grp_dir / "batch.elf"
            ld_cmd = [str(actual_lld), "--gc-sections", "--no-relax", "--no-undefined", "-T", str(ld_script), "-o", str(elf_out)] + [
                str(o) for o in grp_objs.values()
            ]
            proc = subprocess.run(ld_cmd, capture_output=True, text=True)
            if proc.returncode != 0:
                return [], grp
            elf_data, elf_sections, elf_names, elf_read_syms = _read_elf_full(elf_out)
            symtab_sec = elf_names.get(".symtab")
            sym_vals = {name: val for name, _, _, val, _ in elf_read_syms(symtab_sec)} if symtab_sec else {}
            ok_entries: list[dict] = []
            bad_items: list[dict] = []
            for m in grp:
                out_sec = f".linked_{m['va']:08x}"
                s_info = elf_names.get(out_sec)
                fn_name = m["section"][len(".text.") :]
                if s_info is None or s_info[3] != m["va"] or s_info[5] != m["size"] or sym_vals.get(fn_name) != m["va"]:
                    bad_items.append(m)
                    continue
                cand = elf_data[s_info[4] : s_info[4] + s_info[5]]
                ref = read_nso_span(nso_bytes, m["va"], m["size"])
                if cand != ref or _indirect_branches(ref, m["va"]) or _indirect_branches(cand, m["va"]):
                    bad_items.append(m)
                    continue
                ok_entries.append(
                    {
                        "entry": hex(m["va"]),
                        "end_exclusive": hex(m["va"] + m["size"]),
                        "size": m["size"],
                        "source": m["source"],
                        "source_sha256": sha256_file(REPO_ROOT / m["source"]),
                        "original_sha256": hashlib.sha256(ref).hexdigest(),
                        "stage": m["stage"],
                        "compiler_options": BASE_FLAGS + m["extra_flags"],
                        "compiler_sha256": cc_sha,
                        "linker_sha256": lld_sha,
                        "symbol_pins": m.get("symbols", {}),
                        "limits": m["limits"],
                    }
                )
            return ok_entries, bad_items

        with concurrent.futures.ThreadPoolExecutor(max_workers=jobs) as pool:
            for ok_entries, bad_items in pool.map(_verify_plain_group, enumerate(plain_groups)):
                results.extend(ok_entries)
                fallback_items.extend(bad_items)
            if fallback_items:
                results.extend(pool.map(_verify_one, enumerate(fallback_items)))
        if got_matches:
            results.extend(_verify_got_matches(got_matches, tu_objs, cc, lld, nso_bytes, tmp))

    results.sort(key=lambda e: _parse_int(e["entry"]))
    assert_no_overlaps(results)
    for m in CPP_MATCHES:
        print(f"  [OK] {hex(m['va'])} ({m['size']:3d} B) {m['source']} :: {m['section']}")
    return results


def _can_combine_got_mod_group(group: list[dict], mod: dict) -> bool:
    version = mod.get("compiler_override") or ""
    mod_got = mod.get("got_symbols") or {}
    got_rev = {cell: sym for sym, cell in mod_got.items()}
    mod_tus = {src: tuple(extra) for src, extra in mod["tus"]}
    mod_vas = {va for va, _, _ in mod["sections"]}
    for g in group:
        if version != (g.get("compiler_override") or ""):
            return False
        if any(va in mod_vas for va, _, _ in g["sections"]):
            return False
        if any(src in mod_tus and mod_tus[src] != tuple(extra) for src, extra in g["tus"]):
            return False
        if any(k in g["symbols"] and g["symbols"][k] != v for k, v in mod["symbols"].items()):
            return False
        g_got = g.get("got_symbols") or {}
        if any(cell in got_rev and got_rev[cell] != sym for sym, cell in g_got.items()):
            return False
        if any(sym in g_got and g_got[sym] != cell for sym, cell in mod_got.items()):
            return False
    return True


def verify_linked_modules(cc: Path, lld: Path, nso_bytes: bytes, jobs: int = 8) -> None:
    plain_mods = [m for m in LINKED_MODULES if not m.get("got_symbols")]
    got_mods = [m for m in LINKED_MODULES if m.get("got_symbols")]

    with tempfile.TemporaryDirectory(prefix="oot_linked_mods_") as tmp_str:
        tmp = Path(tmp_str)

        # 1. Verify GOT-linked modules in compatible batches (avoids repeating 30k-cell GOT fixtures per module)
        if got_mods:
            groups: list[list[dict]] = []
            for mod in got_mods:
                for grp in groups:
                    if _can_combine_got_mod_group(grp, mod):
                        grp.append(mod)
                        break
                else:
                    groups.append([mod])

            tu_keys = sorted({
                (m.get("compiler_override") or "", src_rel, tuple(extra))
                for m in got_mods
                for src_rel, extra in m["tus"]
            })
            got_objs: dict[tuple, Path] = {}

            def _compile_got_tu(key: tuple) -> tuple[tuple, Path]:
                ov, src_rel, extra = key
                acc, _ = audited_toolchain(ov) if ov else (cc, lld)
                obj = tmp / ("gotm_" + hashlib.sha256(repr(key).encode("utf-8")).hexdigest()[:16] + ".o")
                cmd = [str(acc), "-c", str(REPO_ROOT / src_rel), "-o", str(obj), f"-I{REPO_ROOT / 'lib'}"] + BASE_FLAGS + list(extra)
                proc = subprocess.run(cmd, capture_output=True, text=True)
                if proc.returncode != 0:
                    raise RuntimeError(f"Compile failed for {src_rel}:\n{proc.stderr}")
                return key, obj

            with concurrent.futures.ThreadPoolExecutor(max_workers=jobs) as pool:
                for k, o in pool.map(_compile_got_tu, tu_keys):
                    got_objs[k] = o

            for g_idx, grp in enumerate(groups):
                ov = grp[0].get("compiler_override")
                module_cc, module_lld = audited_toolchain(ov) if ov is not None else (cc, lld)
                grp_symbols: dict[str, int] = {}
                got_by_cell: dict[int, str] = {}
                grp_objs: dict[tuple, Path] = {}
                for mod in grp:
                    for src_rel, extra in mod["tus"]:
                        k = (mod.get("compiler_override") or "", src_rel, tuple(extra))
                        grp_objs[k] = got_objs[k]
                    grp_symbols.update(mod["symbols"])
                    for sym_name, cell in (mod.get("got_symbols") or {}).items():
                        pin = mod["symbols"][sym_name]
                        if int.from_bytes(read_nso_va(nso_bytes, cell, 8), "little") + TEXT_BASE != pin:
                            raise RuntimeError(f"Module {mod['name']}: retail GOT cell mismatch at {hex(cell)} for {sym_name}")
                        got_by_cell[cell] = sym_name

                mod_work = tmp / f"gotmod_grp_{g_idx}"
                mod_work.mkdir(parents=True, exist_ok=True)
                order_obj, low, high = _build_got_import_order(module_cc, got_by_cell, grp_symbols, nso_bytes, mod_work)
                inputs = [order_obj] + list(grp_objs.values())
                ld_lines = ["SECTIONS {", "  .import_order 0x7f000000 : { KEEP(*(.text.collectImportCells)) }"]
                all_secs = [(va, sz, sec, mod) for mod in grp for va, sz, sec in mod["sections"]]
                for va, _, sec, _ in sorted(all_secs, key=lambda r: r[0]):
                    out_sec = f".linked_{va:08x}"
                    ld_lines.append(f"  {out_sec} {hex(va)} : SUBALIGN(4) {{ KEEP(*({sec})) }}")
                ld_lines.append(f"  .got {hex(low)} : {{ *(.got) }}")
                ld_lines.append("  /DISCARD/ : { *(.comment) *(.note*) *(.eh_frame*) }")
                ld_lines.append("}")
                for sym, addr in grp_symbols.items():
                    ld_lines.append(f"{sym} = {hex(addr)};")
                ld_script = mod_work / f"grp_{g_idx}.ld"
                ld_script.write_text("\n".join(ld_lines) + "\n", encoding="utf-8")
                elf_out = mod_work / f"grp_{g_idx}.elf"
                proc = _link_got_batch(module_lld, ld_script, elf_out, inputs, tmp)
                if proc.returncode != 0:
                    raise RuntimeError(f"GOT linked-module group {g_idx} link failed:\n{proc.stderr}")

                elf_data, _, elf_secs, _ = _read_elf_full(elf_out)
                got_sec = elf_secs[".got"]
                if got_sec[3] != low or got_sec[5] != high + 8 - low:
                    raise RuntimeError(f"GOT linked-module group {g_idx}: linked .got extent mismatch")
                for cell, sym_name in got_by_cell.items():
                    (val,) = struct.unpack_from("<Q", elf_data, got_sec[4] + cell - low)
                    if val != grp_symbols[sym_name]:
                        raise RuntimeError(f"GOT linked-module group {g_idx}: linked GOT cell mismatch at {hex(cell)}")

                for mod in grp:
                    total_bytes = 0
                    contiguous_buf = bytearray()
                    for va, size, sec in mod["sections"]:
                        out_sec = f".linked_{va:08x}"
                        s_info = elf_secs[out_sec]
                        addr = s_info[3]
                        cand = elf_data[s_info[4] : s_info[4] + s_info[5]]
                        ref = read_nso_span(nso_bytes, va, size)
                        if addr != va or cand != ref:
                            raise RuntimeError(
                                f"Linked ELF mismatch in {mod['name']} {out_sec}: addr={hex(addr)} len={len(cand)} vs {size}"
                            )
                        total_bytes += size
                        if "contiguous_va" in mod:
                            contiguous_buf.extend(cand)
                    if "contiguous_va" in mod:
                        ref_contig = read_nso_span(nso_bytes, mod["contiguous_va"], mod["contiguous_size"])
                        if bytes(contiguous_buf) != ref_contig:
                            raise RuntimeError(f"Contiguous span mismatch in {mod['name']}")
                        print(
                            f"  [LINKED CONTIGUOUS OK] {mod['name']}: {len(mod['sections'])} functions, "
                            f"{total_bytes} B contiguous @ {hex(mod['contiguous_va'])}..{hex(mod['contiguous_va'] + mod['contiguous_size'])}"
                        )
                    else:
                        print(f"  [LINKED MODULE OK]     {mod['name']}: {len(mod['sections'])} functions, {total_bytes} B")

        # 2. Verify standard (non-GOT) linked modules in parallel (reusing compiled TU objects)
        if plain_mods:
            plain_tu_keys = sorted({
                (m.get("compiler_override") or "", src_rel, tuple(extra))
                for m in plain_mods
                for src_rel, extra in m["tus"]
            })
            plain_objs: dict[tuple, Path] = {}

            def _compile_plain_tu(key: tuple) -> tuple[tuple, Path]:
                ov, src_rel, extra = key
                acc, _ = audited_toolchain(ov) if ov else (cc, lld)
                obj = tmp / ("pm_" + hashlib.sha256(repr(key).encode("utf-8")).hexdigest()[:16] + ".o")
                cmd = [str(acc), "-c", str(REPO_ROOT / src_rel), "-o", str(obj), f"-I{REPO_ROOT / 'lib'}"] + BASE_FLAGS + list(extra)
                proc = subprocess.run(cmd, capture_output=True, text=True)
                if proc.returncode != 0:
                    raise RuntimeError(f"Compile failed for {src_rel}:\n{proc.stderr}")
                return key, obj

            def _verify_plain_mod(mod: dict) -> str:
                ov = mod.get("compiler_override")
                _, module_lld = audited_toolchain(ov) if ov is not None else (cc, lld)
                objs = [plain_objs[(ov or "", src_rel, tuple(extra))] for src_rel, extra in mod["tus"]]
                mod_symbols = dict(mod["symbols"])
                ld_lines = ["SECTIONS {"]
                for va, _, sec in mod["sections"]:
                    out_sec = f".linked_{va:08x}"
                    ld_lines.append(f"  {out_sec} {hex(va)} : {{ *({sec}) }}")
                ld_lines.append("  /DISCARD/ : { *(.comment) *(.note*) *(.eh_frame*) }")
                ld_lines.append("}")
                ld_script = tmp / f"{mod['name']}.ld"
                ld_script.write_text("\n".join(ld_lines) + "\n", encoding="utf-8")

                elf_out = tmp / f"{mod['name']}.elf"
                ld_cmd = [str(module_lld), "-T", str(ld_script), "--gc-sections", "-o", str(elf_out)]
                for sym, addr in mod_symbols.items():
                    ld_cmd.append(f"--defsym={sym}={hex(addr)}")
                for _, _, sec in mod["sections"]:
                    sym_name = sec[len(".text.") :]
                    ld_cmd.extend(["-u", sym_name])
                ld_cmd.extend(str(o) for o in objs)
                proc = subprocess.run(ld_cmd, capture_output=True, text=True)
                if proc.returncode != 0:
                    raise RuntimeError(f"Link failed for module {mod['name']}:\n{proc.stderr}")

                total_bytes = 0
                contiguous_buf = bytearray()
                for va, size, sec in mod["sections"]:
                    out_sec = f".linked_{va:08x}"
                    addr, cand = read_elf_section_bytes(elf_out, out_sec)
                    ref = read_nso_span(nso_bytes, va, size)
                    if addr != va or cand != ref:
                        raise RuntimeError(
                            f"Linked ELF mismatch in {mod['name']} {out_sec}: addr={hex(addr)} len={len(cand)} vs {size}"
                        )
                    total_bytes += size
                    if "contiguous_va" in mod:
                        contiguous_buf.extend(cand)

                if "contiguous_va" in mod:
                    ref_contig = read_nso_span(nso_bytes, mod["contiguous_va"], mod["contiguous_size"])
                    if bytes(contiguous_buf) != ref_contig:
                        raise RuntimeError(f"Contiguous span mismatch in {mod['name']}")
                    return (
                        f"  [LINKED CONTIGUOUS OK] {mod['name']}: {len(mod['sections'])} functions, "
                        f"{total_bytes} B contiguous @ {hex(mod['contiguous_va'])}..{hex(mod['contiguous_va'] + mod['contiguous_size'])}"
                    )
                return f"  [LINKED MODULE OK]     {mod['name']}: {len(mod['sections'])} functions, {total_bytes} B"

            with concurrent.futures.ThreadPoolExecutor(max_workers=jobs) as pool:
                for k, o in pool.map(_compile_plain_tu, plain_tu_keys):
                    plain_objs[k] = o
                for msg in pool.map(_verify_plain_mod, plain_mods):
                    print(msg)

        # Verify tracked death_subobject_string.cpp compiles cleanly with lib/sead/prim/seadSafeString.h
        ds_obj = tmp / "death_subobject_string.o"
        ds_cmd = [
            str(cc),
            "-c",
            str(REPO_ROOT / "src/gameplay/death_subobject_string.cpp"),
            "-o",
            str(ds_obj),
            f"-I{REPO_ROOT / 'lib'}",
            "-O3",
        ] + BASE_FLAGS
        proc = subprocess.run(ds_cmd, capture_output=True, text=True)
        if proc.returncode != 0:
            raise RuntimeError(f"death_subobject_string.cpp failed to compile:\n{proc.stderr}")
        print("  [COMPILE OK]           src/gameplay/death_subobject_string.cpp")


def sync_register(cpp_entries: list[dict]) -> None:
    reg = json.loads(REGISTER_PATH.read_text(encoding="utf-8"))
    cpp_by_va = {e["entry"].lower(): e for e in cpp_entries}
    preserved = [e for e in reg["entries"] if e["entry"].lower() not in cpp_by_va]
    merged = preserved + cpp_entries
    assert_no_overlaps(merged)
    reg["entries"] = merged
    REGISTER_PATH.write_text(json.dumps(reg, indent=2) + "\n", encoding="utf-8")
    total_bytes = sum(int(e["size"]) for e in reg["entries"])
    print(f"Updated {REGISTER_PATH}: {len(reg['entries'])} exact functions / {total_bytes} matched bytes")


def check_hygiene() -> None:
    """Enforce zero wave/sprint tags, zero inline asm, and zero volatile in C++ under src/ and lib/."""
    wave_tag_rx = re.compile(r"(?<![a-z0-9])w[0-9][a-z]|W[0-9][a-z]|(?i:wave[0-9])|(?i:(?<![a-z0-9])m[0-9]_)")
    asm_rx = re.compile(r"\b(?:__asm__|__asm|asm)\b")
    volatile_rx = re.compile(r"\bvolatile\b")
    comment_rx = re.compile(r"//[^\n]*|/\*.*?\*/", re.DOTALL)
    cpp_exts = {".cpp", ".cc", ".cxx", ".hpp", ".hh", ".hxx", ".h"}
    violations: list[str] = []

    for tree in ("src", "lib"):
        root = REPO_ROOT / tree
        if not root.exists():
            continue
        for path in sorted(root.rglob("*")):
            if not path.is_file():
                continue
            rel = path.relative_to(REPO_ROOT).as_posix()
            if wave_tag_rx.search(rel):
                violations.append(f"Wave/sprint-tagged path: {rel}")
            text = path.read_text(encoding="utf-8", errors="replace")
            tag_hits = sorted(set(wave_tag_rx.findall(text)))
            if tag_hits:
                violations.append(f"Wave/sprint-tagged identifier(s) in {rel}: {tag_hits}")
            code_only = comment_rx.sub(" ", text)
            if asm_rx.search(code_only):
                violations.append(f"Inline asm detected in {rel}")
            if path.suffix.lower() in cpp_exts and volatile_rx.search(code_only):
                violations.append(f"'volatile' detected in C++ file {rel}")

    if violations:
        raise RuntimeError("Code hygiene check failed:\n  - " + "\n  - ".join(violations))


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--sync-register", action="store_true")
    parser.add_argument("--jobs", type=int, default=8)
    args = parser.parse_args()

    check_hygiene()
    print("Hygiene check passed (0 wave/sprint tags, 0 inline asm, 0 C++ volatile).")

    cc, lld = load_toolchain()
    nso_bytes = NSO_PATH.read_bytes()
    if hashlib.sha256(nso_bytes).hexdigest() != NSO_SHA256:
        raise RuntimeError("NSO SHA-256 mismatch")

    print(f"Verifying {len(CPP_MATCHES)} idiomatic C++ functions via tools/decomp_check.py ({cc.name})...")
    cpp_entries = verify_individual_matches(cc, lld, nso_bytes, jobs=args.jobs)
    contig_count = sum("contiguous_va" in m for m in LINKED_MODULES)
    print(f"All {len(cpp_entries)} C++ functions verified exact ({sum(e['size'] for e in cpp_entries)} B)!\n")

    print(
        f"Linking & verifying {len(LINKED_MODULES)} multi-function C++ modules "
        f"({contig_count} contiguous spans) via {lld.name}..."
    )
    verify_linked_modules(cc, lld, nso_bytes, jobs=args.jobs)

    if args.sync_register:
        sync_register(cpp_entries)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
