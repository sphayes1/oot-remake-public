#!/usr/bin/env python3
"""Collaboration QA Gate & External Draft Intake Auditor.

Audits either the local repository or an external collaborator directory/PR for:
  1. DMCA / binary / raw-disassembly safety leaks
  2. Freestanding C++20 code quality (zero inline asm, zero volatile hacks, low raw-cast density)
  3. Virtual-address overlap against already-banked exact matches & the Havok carve-out
  4. Optional (--compile-check) live 22.1.8-switch2 compilation + decomp_check.py diff-word scoring
     to surface immediate 0-diff matches and 1..10-word near-miss warm starts.
"""
from __future__ import annotations

import argparse
import concurrent.futures
import json
import pathlib
import re
import struct
import subprocess
import sys
import tempfile
from collections import Counter

REPO_ROOT = pathlib.Path(__file__).resolve().parents[1]
sys.path.insert(0, str(REPO_ROOT / ".pydeps"))
sys.path.insert(0, str(REPO_ROOT / "tools"))

HAVOK_LO = 0x81696000
HAVOK_HI = 0x82210000
TEXT_BASE = 0x80020000
TEXT_END = 0x83C661D0

SRC_EXTS = {".c", ".cc", ".cpp", ".cxx", ".h", ".hpp", ".hh", ".inl"}
FORBIDDEN_BINARY_EXTS = {
    ".nso", ".nro", ".elf", ".o", ".obj", ".a", ".lib", ".so", ".dll", ".exe",
    ".bin", ".rom", ".nsp", ".xci", ".pak", ".szs", ".bfres", ".bntx", ".ainb",
}

ASM_RE = re.compile(r"\b(?:__asm__|__asm|asm)\s*(?:\(|volatile\b)")
VOLATILE_RE = re.compile(r"\bvolatile\b")
RAW_CAST_RE = re.compile(
    r"reinterpret_cast\s*<[^>]+>\s*\(\s*reinterpret_cast\s*<\s*(?:u?intptr_t|char\s*\*|uint8_t\s*\*|unsigned\s+char\s*\*)"
    r"|\*\s*\(\s*(?:const\s+)?(?:u?int\d+_t|float|double|void\s*\*|char|short|int|long)\s*\*\s*\)\s*\(\s*\(\s*(?:const\s+)?(?:char|uint8_t|uintptr_t)"
)
DISASM_DUMP_RE = re.compile(r"(?m)^(?:\s*0x8[0-3][0-9a-fA-F]{6}:\s+[0-9a-fA-F]{8}\s+\w+\s+.*\n){8,}")
VA_TAG_RE = re.compile(r"0x8[0-3][0-9a-fA-F]{6}")
HOSTED_HDR_RE = re.compile(r"#\s*include\s*<(?:iostream|fstream|sstream|vector|map|unordered_map|string|memory|thread|mutex)>")


def load_banked_vas(decomp_root: pathlib.Path) -> tuple[set[int], dict[int, int]]:
    banked: set[int] = set()
    sizes: dict[int, int] = {}
    cm_p = decomp_root / "tools" / "cpp_matches.json"
    if cm_p.is_file():
        for m in json.loads(cm_p.read_text(encoding="utf-8-sig")).get("cpp_matches", []):
            va = int(m["va"], 0)
            banked.add(va)
            sizes[va] = int(m["size"])
    um_p = decomp_root / "tools" / "upstream_matches.json"
    if um_p.is_file():
        for m in json.loads(um_p.read_text(encoding="utf-8-sig")).get("matches", []):
            va = int(m["va"], 0)
            banked.add(va)
            sizes[va] = int(m["size"])
    return banked, sizes


def elf_text_sections(obj_path: pathlib.Path) -> list[tuple[str, int]]:
    buf = obj_path.read_bytes()
    e_shoff = struct.unpack_from("<Q", buf, 40)[0]
    e_shentsize, e_shnum, e_shstrndx = struct.unpack_from("<HHH", buf, 58)
    if e_shnum == 0:
        e_shnum = struct.unpack_from("<Q", buf, e_shoff + 32)[0]
    if e_shstrndx == 0xFFFF:
        e_shstrndx = struct.unpack_from("<I", buf, e_shoff + 40)[0]
    str_hdr = e_shoff + e_shstrndx * e_shentsize
    str_off, str_sz = struct.unpack_from("<QQ", buf, str_hdr + 24)
    strtab = buf[str_off: str_off + str_sz]
    out = []
    for i in range(e_shnum):
        noff = struct.unpack_from("<I", buf, e_shoff + i * e_shentsize)[0]
        sz = struct.unpack_from("<Q", buf, e_shoff + i * e_shentsize + 32)[0]
        end = strtab.find(b"\x00", noff)
        nm = strtab[noff:end].decode("ascii", errors="replace")
        if nm.startswith(".text.") and sz > 0:
            out.append((nm, sz))
    return out


def audit_directory(scan_dir: pathlib.Path, banked_vas: set[int], extent_sizes: dict[int, int]) -> dict:
    binary_leaks: list[str] = []
    disasm_leaks: list[str] = []
    asm_files: list[str] = []
    volatile_files: list[str] = []
    hosted_hdr_files: list[str] = []
    high_cast_files: list[dict] = []

    discovered_vas: dict[int, str] = {}
    grade_counts = Counter()
    src_file_count = 0
    total_loc = 0

    skip_dirs = {".git", "build", "__pycache__", ".pydeps", "node_modules", ".venv"}

    for p in sorted(scan_dir.rglob("*")):
        if any(part in skip_dirs for part in p.parts) or p.is_dir():
            continue
        rel = p.relative_to(scan_dir).as_posix()
        ext = p.suffix.lower()
        if ext in FORBIDDEN_BINARY_EXTS:
            binary_leaks.append(rel)
            continue
        if ext not in SRC_EXTS:
            continue

        src_file_count += 1
        try:
            text = p.read_text(encoding="utf-8")
        except UnicodeDecodeError:
            binary_leaks.append(f"{rel} (non-UTF8)")
            continue

        lines = text.splitlines()
        loc = max(1, len(lines))
        total_loc += loc

        if DISASM_DUMP_RE.search(text):
            disasm_leaks.append(rel)
        has_asm = bool(ASM_RE.search(text))
        has_vol = bool(VOLATILE_RE.search(text))
        has_hosted = bool(HOSTED_HDR_RE.search(text))
        raw_casts = len(RAW_CAST_RE.findall(text))
        cast_per_100 = (raw_casts * 100.0) / loc

        if has_asm:
            asm_files.append(rel)
        if has_vol:
            volatile_files.append(rel)
        if has_hosted:
            hosted_hdr_files.append(rel)
        if raw_casts >= 3 and cast_per_100 >= 2.5:
            high_cast_files.append({"file": rel, "raw_casts": raw_casts, "loc": loc, "per_100_loc": round(cast_per_100, 2)})

        if has_asm or has_vol or rel in disasm_leaks:
            grade_counts["REJECT"] += 1
        elif has_hosted or (raw_casts >= 3 and cast_per_100 >= 2.5):
            grade_counts["WARN_GHIDRA_STYLE"] += 1
        else:
            grade_counts["CLEAN"] += 1

        for m in VA_TAG_RE.finditer(text):
            va = int(m.group(0), 16)
            if TEXT_BASE <= va < TEXT_END:
                discovered_vas.setdefault(va, rel)

    # Also check external JSON manifests if present (e.g. functions.json / cpp_matches.json)
    for mname in ("tools/cpp_matches.json", "cpp_matches.json", "functions.json"):
        mp = scan_dir / mname
        if mp.is_file():
            try:
                data = json.loads(mp.read_text(encoding="utf-8-sig"))
                items = data.get("cpp_matches", data.get("functions", []))
                if isinstance(items, list):
                    for row in items:
                        if isinstance(row, dict) and ("va" in row or "address" in row):
                            va = int(str(row.get("va") or row.get("address")), 0)
                            if TEXT_BASE <= va < TEXT_END:
                                discovered_vas.setdefault(va, str(row.get("source") or mname))
            except Exception:
                pass

    overlap_vas = [va for va in sorted(discovered_vas) if va in banked_vas]
    havok_vas = [va for va in sorted(discovered_vas) if va not in banked_vas and HAVOK_LO <= va < HAVOK_HI]
    net_new_vas = [va for va in sorted(discovered_vas) if va not in banked_vas and not (HAVOK_LO <= va < HAVOK_HI)]

    net_new_bytes = sum(extent_sizes.get(va, 0) for va in net_new_vas)
    top_net_new = sorted(
        [{"va": hex(va), "size": extent_sizes.get(va, 0), "file": discovered_vas[va]} for va in net_new_vas],
        key=lambda r: -r["size"],
    )[:25]

    return {
        "scan_dir": str(scan_dir),
        "source_files_scanned": src_file_count,
        "total_loc": total_loc,
        "grades": dict(grade_counts),
        "safety_gate": {
            "passed": not (binary_leaks or disasm_leaks or asm_files or volatile_files),
            "binary_leaks": binary_leaks[:30],
            "disasm_dump_leaks": disasm_leaks[:30],
            "inline_asm_files": asm_files[:30],
            "volatile_files": volatile_files[:30],
            "hosted_header_files": hosted_hdr_files[:30],
            "high_raw_cast_files": sorted(high_cast_files, key=lambda x: -x["raw_casts"])[:25],
        },
        "va_coverage_analysis": {
            "total_vas_referenced": len(discovered_vas),
            "already_exact_in_our_repo": len(overlap_vas),
            "inside_havok_carveout_skip": len(havok_vas),
            "net_new_candidates": len(net_new_vas),
            "net_new_retail_bytes": net_new_bytes,
            "top_net_new_candidates": top_net_new,
        },
    }


def score_cpp_drafts(scan_dir: pathlib.Path, banked_vas: set[int], extent_sizes: dict[int, int], jobs: int) -> dict:
    import verify_linked_modules as vlm
    import verify_upstream_matches as vum

    clangxx = str(vlm.audited_toolchain("22.1.8-switch2")[0])
    inc_dirs = [f"-I{REPO_ROOT / 'lib'}"]
    for sub in ("lib", "include", "src"):
        if (scan_dir / sub).is_dir():
            inc_dirs.append(f"-I{scan_dir / sub}")

    va_tag_line = re.compile(r"//\s*VA:\s*(0x8[0-3][0-9a-fA-F]{6})")
    cpp_files = [
        p for p in sorted(scan_dir.rglob("*.cpp"))
        if not any(part in {".git", "build", "__pycache__"} for part in p.parts)
    ]

    exact_ready = []
    near_ready = []
    compile_ok = 0
    compile_fail = 0

    def eval_file(cp: pathlib.Path):
        txt = cp.read_text(encoding="utf-8", errors="replace")
        vas = [int(m.group(1), 16) for m in va_tag_line.finditer(txt)]
        vas = [v for v in vas if v not in banked_vas and v in extent_sizes and not (HAVOK_LO <= v < HAVOK_HI)]
        if not vas:
            return None
        with tempfile.TemporaryDirectory() as td:
            obj = pathlib.Path(td) / "cand.o"
            flags = [*vlm.BASE_FLAGS, "-O3", "-fno-math-errno", "-funwind-tables", *inc_dirs]
            r = subprocess.run([clangxx, *flags, "-c", str(cp), "-o", str(obj)], capture_output=True, text=True)
            if r.returncode != 0:
                return ("fail", cp.relative_to(scan_dir).as_posix(), [], [])
            secs = elf_text_sections(obj)
            ex, nr = [], []
            for va, (sec, _) in zip(vas, secs):
                rsz = extent_sizes[va]
                cmd = [
                    sys.executable, str(REPO_ROOT / "tools" / "decomp_check.py"),
                    "--compiler", clangxx, "--source", str(cp), "--candidate-obj", str(obj),
                    "--reference-nso", str(vum.NSO), "--reference-sha256", vum.NSO_HASH,
                    "--module-offset", hex(va - TEXT_BASE), "--span-size", str(rsz),
                    "--section", sec, "--link-address", hex(va),
                ] + [f"--flag={f}" for f in flags[1:]]
                res = subprocess.run(cmd, capture_output=True, text=True)
                if res.stdout.lstrip().startswith("{"):
                    rep = json.loads(res.stdout)
                    dw = rep.get("different_instruction_words", 9999)
                    csz = rep.get("candidate_bytes", 0)
                    rec = {"va": hex(va), "size": rsz, "cand_size": csz, "diff_words": dw,
                           "section": sec, "file": cp.relative_to(scan_dir).as_posix()}
                    if rep.get("exact") is True and dw == 0:
                        ex.append(rec)
                    elif abs(csz - rsz) <= 16 and dw <= 10:
                        nr.append(rec)
            return ("ok", cp.relative_to(scan_dir).as_posix(), ex, nr)

    with concurrent.futures.ThreadPoolExecutor(max_workers=jobs) as pool:
        for item in pool.map(eval_file, cpp_files):
            if not item:
                continue
            status, _, ex, nr = item
            if status == "ok":
                compile_ok += 1
                exact_ready.extend(ex)
                near_ready.extend(nr)
            else:
                compile_fail += 1

    return {
        "annotated_files_compiled_ok": compile_ok,
        "annotated_files_compile_failed": compile_fail,
        "immediate_exact_0_diff": sorted(exact_ready, key=lambda x: -x["size"]),
        "near_matches_le_10_words": sorted(near_ready, key=lambda x: (x["diff_words"], -x["size"])),
    }


def main() -> int:
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument("--scan-dir", type=pathlib.Path, default=REPO_ROOT / "src",
                    help="Directory or external collaborator repository to audit (defaults to local src/)")
    ap.add_argument("--compile-check", action="store_true",
                    help="Compile // VA: 0x8xxxxxxx annotated C++ drafts and score instruction diffs")
    ap.add_argument("--jobs", type=int, default=8)
    ap.add_argument("--output", type=pathlib.Path, default=None, help="Optional JSON report path")
    args = ap.parse_args()

    scan_dir = args.scan_dir.resolve()
    if not scan_dir.exists():
        print(f"Error: scan directory does not exist: {scan_dir}", file=sys.stderr)
        return 1

    banked_vas, banked_sizes = load_banked_vas(REPO_ROOT)
    extent_sizes = dict(banked_sizes)
    try:
        import verify_upstream_matches as vum
        from partition_main import Nso, extent_table
        if vum.NSO.is_file():
            nso = Nso(str(vum.NSO))
            ts, tsz, _ = nso.segments[0]
            for off, sz in extent_table(nso, ts, ts + tsz).items():
                extent_sizes[TEXT_BASE + off] = sz
    except Exception:
        pass

    report = audit_directory(scan_dir, banked_vas, extent_sizes)
    if args.compile_check:
        report["compile_score"] = score_cpp_drafts(scan_dir, banked_vas, extent_sizes, args.jobs)

    sg = report["safety_gate"]
    vc = report["va_coverage_analysis"]
    print(f"[collab-audit] Scanned {report['source_files_scanned']:,} source files ({report['total_loc']:,} LoC) in {scan_dir.name}")
    print(f"  Hygiene grades : {report['grades']}")
    print(f"  Safety gate    : {'PASS' if sg['passed'] else 'FAIL'} "
          f"(bin={len(sg['binary_leaks'])}, disasm={len(sg['disasm_dump_leaks'])}, "
          f"asm={len(sg['inline_asm_files'])}, volatile={len(sg['volatile_files'])}, "
          f"high_raw_cast={len(sg['high_raw_cast_files'])})")
    print(f"  VA overlap     : {vc['total_vas_referenced']:,} VAs referenced -> "
          f"{vc['already_exact_in_our_repo']:,} already exact, "
          f"{vc['inside_havok_carveout_skip']:,} Havok (skip), "
          f"{vc['net_new_candidates']:,} net-new ({vc['net_new_retail_bytes']:,} B)")
    if "compile_score" in report:
        cs = report["compile_score"]
        print(f"  Compile score  : {len(cs['immediate_exact_0_diff'])} immediate 0-diff exact | "
              f"{len(cs['near_matches_le_10_words'])} near-matches (<=10 diff words)")

    if args.output:
        args.output.parent.mkdir(parents=True, exist_ok=True)
        args.output.write_text(json.dumps(report, indent=2) + "\n", encoding="utf-8")
        print(f"  Saved report   -> {args.output}")

    return 0 if sg["passed"] else 2


if __name__ == "__main__":
    raise SystemExit(main())
