#!/usr/bin/env python3
"""Cross-reference retail Itanium vtables, static registries, and RTTI descriptors
to assign canonical namespaces and retail class names across src/Game/Auto/.

Outputs:
  - tools/vtable_map.json (reusable retail vtable -> namespace/class/slot index)
  - With --apply: rewrites lib/game/cls/auto*.h, src/Game/Auto/auto_*.cpp, and
    tools/cpp_shards/cpu-factory-clones.json, compiling every modified TU with
    22.1.8-switch2 to verify 0 compile errors and exact ELF section mangling.
"""
from __future__ import annotations

import argparse
import concurrent.futures
import csv
import json
import pathlib
import re
import struct
import subprocess
import sys
import tempfile
from collections import Counter, defaultdict

DECOMP = pathlib.Path(__file__).resolve().parents[1]
FOUND = DECOMP.parent / "oot-remake-foundation"
sys.path.insert(0, str(DECOMP / ".pydeps"))
sys.path.insert(0, str(DECOMP / "tools"))

import capstone  # noqa: E402
from partition_main import Nso, extent_table  # noqa: E402
import verify_linked_modules as vlm  # noqa: E402

BASE = 0x80020000
SHARD_PATH = DECOMP / "tools" / "cpp_shards" / "cpu-factory-clones.json"
VTABLE_MAP_PATH = DECOMP / "tools" / "vtable_map.json"

AI_REGISTRY_GETTER = 0x80CA4A00
ACTOR_REGISTRY_GETTER = 0x81017880

AI_CAST_ROOTS = {
    0x8063D8E0, 0x81089870, 0x8099F460, 0x832E9B20, 0x80F4BBE0,
    0x832E9E10, 0x809A9020, 0x82B510E0, 0x832D5780, 0x80AB7600,
    0x82A63390, 0x809A2E00, 0x83BD1F60, 0x83BCC1B0, 0x82C7B490,
    0x83240B30,
}
PARAM_CAST_ROOTS = {
    0x809B90B0, 0x80EF7310,
}

GENERIC_RE = re.compile(
    r"(pattern|^binary_|^j_|^sub_|^func_|^nullsub|__at_|^Node_[0-9a-f]{8}|^registerEntry_)",
    re.I,
)
CPP_KEYWORDS = {
    "alignas", "alignof", "and", "and_eq", "asm", "auto", "bitand", "bitor", "bool", "break",
    "case", "catch", "char", "char8_t", "char16_t", "char32_t", "class", "compl", "concept",
    "const", "consteval", "constexpr", "constinit", "const_cast", "continue", "co_await",
    "co_return", "co_yield", "decltype", "default", "delete", "do", "double", "dynamic_cast",
    "else", "enum", "explicit", "export", "extern", "false", "float", "for", "friend", "goto",
    "if", "inline", "int", "long", "mutable", "namespace", "new", "noexcept", "not", "not_eq",
    "nullptr", "operator", "or", "or_eq", "private", "protected", "public", "register",
    "reinterpret_cast", "requires", "return", "short", "signed", "sizeof", "static",
    "static_assert", "static_cast", "struct", "switch", "template", "this", "thread_local",
    "throw", "true", "try", "typedef", "typeid", "typename", "union", "unsigned", "using",
    "virtual", "void", "volatile", "wchar_t", "while", "xor", "xor_eq",
}


def murmur3_32(data: bytes, seed: int = 0) -> int:
    c1, c2 = 0xCC9E2D51, 0x1B873593
    length = len(data)
    h1 = seed & 0xFFFFFFFF
    for i in range(length // 4):
        k1 = struct.unpack_from("<I", data, i * 4)[0]
        k1 = (k1 * c1) & 0xFFFFFFFF
        k1 = ((k1 << 15) | (k1 >> 17)) & 0xFFFFFFFF
        k1 = (k1 * c2) & 0xFFFFFFFF
        h1 ^= k1
        h1 = ((h1 << 13) | (h1 >> 19)) & 0xFFFFFFFF
        h1 = (h1 * 5 + 0xE6546B64) & 0xFFFFFFFF
    tail = data[(length // 4) * 4:]
    k1 = 0
    if len(tail) >= 3:
        k1 ^= tail[2] << 16
    if len(tail) >= 2:
        k1 ^= tail[1] << 8
    if len(tail) >= 1:
        k1 ^= tail[0]
        k1 = (k1 * c1) & 0xFFFFFFFF
        k1 = ((k1 << 15) | (k1 >> 17)) & 0xFFFFFFFF
        k1 = (k1 * c2) & 0xFFFFFFFF
        h1 ^= k1
    h1 ^= length
    h1 ^= h1 >> 16
    h1 = (h1 * 0x85EBCA6B) & 0xFFFFFFFF
    h1 ^= h1 >> 13
    h1 = (h1 * 0xC2B2AE35) & 0xFFFFFFFF
    h1 ^= h1 >> 16
    return h1


def sanitize_ident(raw: str) -> str | None:
    if not raw or GENERIC_RE.search(raw):
        return None
    s = re.sub(r"[^A-Za-z0-9_]", "_", raw)
    if not s or not (s[0].isalpha() or s[0] == "_") or len(s) > 90:
        return None
    if s in CPP_KEYWORDS:
        s = f"{s}_"
    return s


def parse_itanium_method(sec: str) -> tuple[str, str, str] | None:
    s = sec.removeprefix(".text.")
    m = re.match(r"^_ZN(K?)", s)
    if not m:
        return None
    i = m.end()
    parts = []
    while i < len(s) and s[i].isdigit():
        j = i
        while j < len(s) and s[j].isdigit():
            j += 1
        ln = int(s[i:j])
        if j + ln > len(s):
            break
        parts.append(s[j: j + ln])
        i = j + ln
    if len(parts) < 2:
        return None
    ns = "::".join(parts[:-2]) if len(parts) > 2 else ""
    cls = parts[-2]
    method = parts[-1]
    return ns, cls, method


def parse_csv_symbol(raw: str) -> tuple[str | None, str] | None:
    if not raw or GENERIC_RE.search(raw):
        return None
    base = raw.split("(")[0].strip()
    if "::" in base:
        parts = [p for p in base.split("::") if p]
        if len(parts) >= 2:
            cls = sanitize_ident(parts[-2].split("__")[0])
            if cls and cls[0].isupper() and not GENERIC_RE.search(cls):
                ns_parts = [sanitize_ident(p.split("__")[0]) for p in parts[:-2]]
                ns = "::".join(p for p in ns_parts if p) or None
                return ns, cls
    if "__" in base:
        parts = [p for p in base.split("__") if p]
        if len(parts) >= 2:
            cand = parts[-2] if re.match(r"^vfn_\d+$", parts[-1]) else parts[-1]
            cls = sanitize_ident(cand)
            if cls and cls[0].isupper() and not GENERIC_RE.search(cls):
                return None, cls
    return None


def scan_vtables(img: memoryview, rs: int, rsz: int, ds: int, dsz: int, func_vas: dict[int, int]):
    vtables: dict[int, list[int]] = {}
    fn_to_vt: dict[int, list[tuple[int, int]]] = defaultdict(list)
    for seg_start, seg_sz in ((rs, rsz), (ds, dsz)):
        off = seg_start
        end = seg_start + seg_sz - 24
        while off <= end:
            top, rtti, f0 = struct.unpack_from("<qqQ", img, off)
            if top == 0 and rtti == 0 and (BASE + f0) in func_vas:
                fns = []
                cur = off + 16
                while cur + 8 <= seg_start + seg_sz:
                    raw = struct.unpack_from("<Q", img, cur)[0]
                    fva = (BASE + raw) if raw else 0
                    if fva in func_vas:
                        fns.append(fva)
                        cur += 8
                    else:
                        break
                if len(fns) >= 2:
                    vva = BASE + off + 16
                    vtables[vva] = fns
                    for idx, fv in enumerate(fns):
                        fn_to_vt[fv].append((vva, idx))
                    off = cur
                    continue
            off += 8
    return vtables, fn_to_vt


def find_vtable_in_func(cs, img: memoryview, fn_va: int, fn_sz: int, vtables: dict[int, list[int]]) -> int | None:
    ins = list(cs.disasm(bytes(img[fn_va - BASE: fn_va - BASE + fn_sz]), fn_va))
    pages: dict[str, int] = {}
    for ci in ins:
        if ci.mnemonic == "adrp":
            r, p = [x.strip() for x in ci.op_str.split(",")]
            pages[r] = int(p.lstrip("#"), 0)
        elif ci.mnemonic == "add" and ci.op_str.count("#") == 1 and "sp" not in ci.op_str:
            _, s, im = [x.strip() for x in ci.op_str.split(",")[:3]]
            if s in pages:
                cand = pages[s] + int(im.lstrip("#"), 0)
                if cand in vtables:
                    return cand
                if (cand + 16) in vtables:
                    return cand + 16
        elif ci.mnemonic == "ldr":
            mm = re.match(r"^(x\d+),\s*\[(x\d+)(?:,\s*#([^\]]+))?\]$", ci.op_str)
            if mm and mm.group(2) in pages:
                cell = pages[mm.group(2)] + (int(mm.group(3), 0) if mm.group(3) else 0)
                if BASE <= cell <= BASE + len(img) - 8:
                    ptr = struct.unpack_from("<Q", img, cell - BASE)[0] + BASE
                    if ptr in vtables:
                        return ptr
                    if (ptr + 16) in vtables:
                        return ptr + 16
    return None


def elf_text_sections(obj_path: pathlib.Path) -> list[str]:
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
        end = strtab.find(b"\x00", noff)
        nm = strtab[noff:end].decode("ascii", errors="replace")
        if nm.startswith(".text."):
            out.append(nm)
    return out


def itanium_ns_prefix(ns: str) -> str:
    return "".join(f"{len(p)}{p}" for p in ns.split("::") if p)


def cast_mangle_for(ns: str, cls: str) -> str:
    parts = [p for p in ns.split("::") if p]
    np = "".join(f"{len(p)}{p}" for p in parts)
    if parts == ["game", "cls"]:
        param = "PKNS0_15ClassDescriptorE"
    elif parts and parts[0] == "game":
        param = "PKNS_3cls15ClassDescriptorE"
    else:
        param = "PKN4game3cls15ClassDescriptorE"
    return f"_ZN{np}{len(cls)}{cls}4castEPv{param}"


def main() -> int:
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument("--apply", action="store_true", help="Rewrite Auto/ headers, sources, and cpu-factory-clones.json")
    ap.add_argument("--jobs", type=int, default=12)
    args = ap.parse_args()

    nso = Nso(str(vlm.NSO_PATH))
    ts, tsz, _ = nso.segments[0]
    rs, rsz, _ = nso.segments[1]
    ds, dsz, _ = nso.segments[2]
    ext = extent_table(nso, ts, ts + tsz)
    func_vas = {BASE + off: sz for off, sz in ext.items()}
    img = memoryview(nso.image)
    cs = capstone.Cs(capstone.CS_ARCH_ARM64, capstone.CS_MODE_ARM)

    csv_syms: dict[int, str] = {}
    with (FOUND / "data" / "main_symbols.csv").open(encoding="utf-8-sig", newline="") as f:
        for r in csv.DictReader(f):
            csv_syms[int(r["address"], 0)] = r["name"]

    cm_all = json.loads((DECOMP / "tools" / "cpp_matches.json").read_text(encoding="utf-8-sig"))["cpp_matches"]
    shard = json.loads(SHARD_PATH.read_text(encoding="utf-8"))
    shard_vas = {int(m["va"], 0) for m in shard["cpp_matches"]}

    # 1. Canonical non-Auto C++ methods
    canonical_fn: dict[int, tuple[str, str, str]] = {}
    claimed_non_auto: set[tuple[str, str, str]] = set()
    for m in cm_all:
        va = int(m["va"], 0)
        if va in shard_vas:
            continue
        pm = parse_itanium_method(m["section"])
        if not pm:
            continue
        ns, cls, meth = pm
        if ns in ("", "game::cls", "game::reg"):
            continue
        claimed_non_auto.add((ns, cls, meth))
        if not GENERIC_RE.search(cls):
            canonical_fn[va] = (ns, cls, meth)

    # 2. Scan primary vtables
    vtables, fn_to_vt = scan_vtables(img, rs, rsz, ds, dsz, func_vas)

    # 3. Map MurmurHash3_32(seed=0) over printable .rodata identifiers for reg108/reg96
    ro_bytes = bytes(img[rs: rs + rsz])
    ro_idents = {
        m.group(1).decode("ascii")
        for m in re.finditer(rb"([A-Za-z_][A-Za-z0-9_]{2,90})\x00", ro_bytes)
    }
    mm3_map = {murmur3_32(s.encode("ascii"), 0): s for s in ro_idents}

    # 4. Link reg96 / reg108 entries -> (getter, hash, callback_va, vtable_va, mm3_name)
    reg_info: dict[int, dict] = {}
    vt_to_reg: dict[int, dict] = {}
    for m in shard["cpp_matches"]:
        if not pathlib.PurePosixPath(m["source"]).stem.startswith("auto_static_registrations"):
            continue
        va = int(m["va"], 0)
        ins = list(cs.disasm(bytes(img[va - BASE: va - BASE + m["size"]]), va))
        lo = hi = None
        for i in ins:
            if i.mnemonic == "mov" and i.op_str.startswith("w8, #"):
                lo = int(i.op_str.split(",")[1].strip().lstrip("#"), 0)
            elif i.mnemonic == "movk" and i.op_str.startswith("w8, #") and "lsl #16" in i.op_str:
                hi = int(i.op_str.split(",")[1].strip().lstrip("#"), 0)
        h = ((hi << 16) | lo) if (lo is not None and hi is not None) else 0
        syms = m.get("symbols", {})
        cb_va = next((int(v, 0) for k, v in syms.items() if k.startswith("entryCallback_")), 0)
        getter_va = next((int(v, 0) for k, v in syms.items() if k.startswith("getRegistry_")), 0)
        vt_va = find_vtable_in_func(cs, img, cb_va, func_vas[cb_va], vtables) if cb_va in func_vas else None
        rns = "game::ai" if getter_va == AI_REGISTRY_GETTER else ("game::actor" if getter_va == ACTOR_REGISTRY_GETTER else "game::reg")
        info = {
            "reg_va": va,
            "getter_va": getter_va,
            "reg_ns": rns,
            "hash": h,
            "mm3_name": sanitize_ident(mm3_map.get(h, "") or ""),
            "create_va": cb_va,
            "vtable_va": vt_va,
        }
        reg_info[va] = info
        if vt_va:
            vt_to_reg[vt_va] = info

    # 5. Link classDescriptor() <-> desc_va <-> vtable_va <-> cast() <-> parent_cast_va
    desc_to_cd_va: dict[int, int] = {}
    cd_va_to_desc: dict[int, int] = {}
    cast_va_to_desc: dict[int, int] = {}
    desc_to_cast_va: dict[int, int] = {}
    cast_parent: dict[int, int] = {}

    for m in shard["cpp_matches"]:
        va = int(m["va"], 0)
        sec = m["section"]
        syms = m.get("symbols", {})
        if sec.endswith("15classDescriptorEv"):
            for k, v in syms.items():
                if k.endswith("Class") and not k.endswith("ClassGuard"):
                    d = int(v, 0)
                    desc_to_cd_va[d] = va
                    cd_va_to_desc[va] = d
                    break
        elif sec.endswith("15ClassDescriptorE"):
            for k, v in syms.items():
                if k.endswith("Class") and not k.endswith("ClassGuard"):
                    d = int(v, 0)
                    cast_va_to_desc[va] = d
                    desc_to_cast_va[d] = va
                elif k not in ("__cxa_guard_acquire", "__cxa_guard_release") and not k.startswith("g"):
                    cast_parent[va] = int(v, 0)

    def cast_chain(cva: int) -> list[int]:
        out = []
        seen = set()
        cur = cva
        while cur and cur not in seen:
            seen.add(cur)
            out.append(cur)
            cur = cast_parent.get(cur, 0)
        return out

    # Map vtable -> desc_va / cast_va if vtable has a unique classDescriptor()
    vt_to_desc: dict[int, int] = {}
    vt_to_cast: dict[int, int] = {}
    for vva, fns in vtables.items():
        for fv in fns:
            if fv in cd_va_to_desc and len(fn_to_vt[fv]) == 1:
                d = cd_va_to_desc[fv]
                vt_to_desc[vva] = d
                if d in desc_to_cast_va:
                    vt_to_cast[vva] = desc_to_cast_va[d]
                break

    cast_va_to_vt = {cva: vva for vva, cva in vt_to_cast.items()}

    # 6. First pass: resolve primary vtables from direct evidence
    vt_direct: dict[int, tuple[str | None, str | None, str]] = {}
    for vva, fns in vtables.items():
        own_fns = [fv for fv in fns if len(fn_to_vt[fv]) == 1]
        # Priority 1: canonical C++ match on own slot
        hit = None
        for fv in own_fns:
            if fv in canonical_fn:
                ns, cls, _ = canonical_fn[fv]
                hit = (ns, cls, "canonical_cpp")
                break
        # Priority 2: MurmurHash3_32 exact name from reg108/reg96
        if not hit and vva in vt_to_reg and vt_to_reg[vva]["mm3_name"]:
            ri = vt_to_reg[vva]
            hit = (ri["reg_ns"] if ri["reg_ns"] != "game::reg" else None, ri["mm3_name"], "registry_mm3")
        # Priority 3: main_symbols.csv on any own slot (or create callback)
        if not hit:
            probe_vas = list(own_fns)
            if vva in vt_to_reg and vt_to_reg[vva]["create_va"]:
                probe_vas.append(vt_to_reg[vva]["create_va"])
            for fv in probe_vas:
                ps = parse_csv_symbol(csv_syms.get(fv, ""))
                if ps:
                    hit = (ps[0], ps[1], "main_symbols")
                    break
            # Also check existing Auto class name if non-generic (e.g., from earlier symbol extraction)
            if not hit:
                for fv in own_fns:
                    # fallback check
                    raw = csv_syms.get(fv, "")
                    if raw and not GENERIC_RE.search(raw):
                        s = raw.split("::")[0].split("__")[-1]
                        ident = sanitize_ident(s)
                        if ident and ident[0].isupper() and not GENERIC_RE.search(ident):
                            hit = (None, ident, "main_symbols_bare")
                            break
        if hit:
            vt_direct[vva] = hit

    # 7. Second pass: infer missing namespaces via registry, cast hierarchy, and inherited base vtable slots
    vt_final: dict[int, tuple[str, str, str]] = {}
    stats_source = Counter()

    for vva, fns in sorted(vtables.items()):
        ns, cls, src = vt_direct.get(vva, (None, None, "unattributed"))
        # Infer namespace if missing
        if not ns:
            if vva in vt_to_reg and vt_to_reg[vva]["reg_ns"] != "game::reg":
                ns = vt_to_reg[vva]["reg_ns"]
            elif vva in vt_to_cast:
                chain = cast_chain(vt_to_cast[vva])
                # Check if any ancestor in chain has a direct namespace
                for anc_cva in chain[1:]:
                    anc_vt = cast_va_to_vt.get(anc_cva)
                    if anc_vt and anc_vt in vt_direct and vt_direct[anc_vt][0]:
                        ns = vt_direct[anc_vt][0]
                        break
                    if anc_cva in canonical_fn:
                        ns = canonical_fn[anc_cva][0]
                        break
                if not ns and chain:
                    root = chain[-1]
                    if root in AI_CAST_ROOTS:
                        ns = "game::ai"
                    elif root in PARAM_CAST_ROOTS:
                        ns = "game::param"
            if not ns:
                inh_ns = [canonical_fn[fv][0] for fv in fns if fv in canonical_fn]
                if inh_ns:
                    ns = Counter(inh_ns).most_common(1)[0][0]
                elif len(fns) >= 35 and any(fv in (0x8005DB60, 0x806B7EB0, 0x8262BFA0) for fv in fns):
                    ns = "game::ai"
        if not ns:
            ns = "game::cls"
        if not cls:
            # Deterministic vtable-anchored name when no retail identifier exists yet
            anchor = vt_to_desc.get(vva) or vva
            cls = f"Class_{anchor:08x}"
            if src == "unattributed" and ns != "game::cls":
                src = f"inferred_ns:{ns}"
        stats_source[src] += 1
        vt_final[vva] = (ns, cls, src)

    print(f"[vtable-link] Scanned {len(vtables):,} primary retail vtables:")
    for k, v in stats_source.most_common():
        print(f"  {k}: {v:,}")

    # Export tools/vtable_map.json
    vt_export = []
    for vva in sorted(vtables):
        ns, cls, src = vt_final[vva]
        fns = vtables[vva]
        ri = vt_to_reg.get(vva)
        entry = {
            "vtable": hex(vva),
            "slots": len(fns),
            "namespace": ns,
            "class": cls,
            "source": src,
        }
        if vva in vt_to_desc:
            entry["descriptor"] = hex(vt_to_desc[vva])
        if vva in vt_to_cast:
            entry["cast"] = hex(vt_to_cast[vva])
            cp = cast_parent.get(vt_to_cast[vva])
            if cp:
                entry["parent_cast"] = hex(cp)
        if ri:
            entry["registry_entry_fn"] = hex(ri["reg_va"])
            entry["create_fn"] = hex(ri["create_va"])
            entry["registry_hash"] = hex(ri["hash"])
        vt_export.append(entry)

    VTABLE_MAP_PATH.write_text(
        json.dumps({"format": "vtable-map-v1", "count": len(vt_export), "vtables": vt_export}, indent=1) + "\n",
        encoding="utf-8",
    )
    print(f"[vtable-link] Wrote {VTABLE_MAP_PATH.relative_to(DECOMP)} ({len(vt_export):,} vtables)")

    # 8. Map every item in cpu-factory-clones.json to its target (namespace, class_name)
    # Track method ownership to prevent any ODR / duplicate method collision across distinct classes!
    claimed = set(claimed_non_auto)
    va_target: dict[int, tuple[str, str]] = {}  # va -> (ns, cls)

    # First assign vtable-backed descriptors, casts, destroys consistently per vtable/descriptor
    # Group Auto class-methods by entity: either primary vtable vva, or desc_va, or standalone va
    entity_of_va: dict[int, tuple[str, int]] = {}
    entity_methods: dict[tuple[str, int], list[tuple[int, str]]] = defaultdict(list)

    for m in shard["cpp_matches"]:
        va = int(m["va"], 0)
        sec = m["section"]
        if sec.endswith("15classDescriptorEv"):
            mk = "classDescriptor"
        elif sec.endswith("15ClassDescriptorE"):
            mk = "cast"
        elif sec.endswith("7destroyEv"):
            mk = "destroy"
        else:
            continue

        ent = None
        if mk in ("classDescriptor", "destroy"):
            vts = fn_to_vt.get(va, [])
            if len(vts) == 1:
                ent = ("vt", vts[0][0])
            elif mk == "classDescriptor" and va in cd_va_to_desc:
                ent = ("desc", cd_va_to_desc[va])
        elif mk == "cast":
            d = cast_va_to_desc.get(va)
            if d:
                cd_va = desc_to_cd_va.get(d)
                vts = fn_to_vt.get(cd_va, []) if cd_va else []
                if len(vts) == 1:
                    ent = ("vt", vts[0][0])
                else:
                    ent = ("desc", d)
        if not ent:
            ent = ("va", va)
        entity_of_va[va] = ent
        entity_methods[ent].append((va, mk))

    # Guard against any class name colliding with a child namespace in the same parent namespace!
    reserved_ns_children: set[tuple[str, str]] = {("game", "cls"), ("game", "reg"), ("", "game")}
    for ns_val, _, _ in list(vt_final.values()) + list(canonical_fn.values()):
        nparts = [p for p in ns_val.split("::") if p]
        for idx, part in enumerate(nparts):
            parent_ns = "::".join(nparts[:idx])
            reserved_ns_children.add((parent_ns, part))

    # Decide canonical (ns, cls) per entity, ensuring none of its methods collide with `claimed`
    entity_resolved: dict[tuple[str, int], tuple[str, str]] = {}
    for ent, mlist in sorted(entity_methods.items()):
        # Check if multiple methods of same mk exist in same entity (e.g. rarely two destructors)
        mk_counts = Counter(mk for _, mk in mlist)
        if ent[0] == "vt":
            ns, cls, _ = vt_final[ent[1]]
        elif ent[0] == "desc":
            d = ent[1]
            cd_va = desc_to_cd_va.get(d, d)
            ps = parse_csv_symbol(csv_syms.get(cd_va, ""))
            ns = (ps[0] if ps and ps[0] else None) or "game::cls"
            cls = (ps[1] if ps else None) or f"Class_{d:08x}"
        else:
            fva = ent[1]
            ps = parse_csv_symbol(csv_syms.get(fva, ""))
            ns = (ps[0] if ps and ps[0] else None) or "game::cls"
            cls = (ps[1] if ps else None) or f"Class_{fva:08x}"

        # Check collision for single-occurrence methods or namespace child collision
        single_mks = [mk for mk, cnt in mk_counts.items() if cnt == 1]
        cand_cls = cls
        if (ns, cand_cls) in reserved_ns_children or any((ns, cand_cls, mk) in claimed for mk in single_mks):
            cand_cls = f"{cls}_{ent[1]:08x}"
        for mk in single_mks:
            claimed.add((ns, cand_cls, mk))
        entity_resolved[ent] = (ns, cand_cls)

        # Assign each member VA
        seen_mk = set()
        for fva, mk in sorted(mlist):
            if mk_counts[mk] == 1 and mk not in seen_mk:
                seen_mk.add(mk)
                va_target[fva] = (ns, cand_cls)
            else:
                dcls = f"{cand_cls}_{fva:08x}"
                claimed.add((ns, dcls, mk))
                va_target[fva] = (ns, dcls)

    # Also resolve reg96 / reg108 function names and namespaces!
    reg_target: dict[int, tuple[str, str]] = {}
    for va, ri in sorted(reg_info.items()):
        rns = ri["reg_ns"]
        vt_va = ri["vtable_va"]
        base_cls = None
        if ri["mm3_name"]:
            base_cls = ri["mm3_name"]
        elif vt_va and vt_va in vt_final and not vt_final[vt_va][1].startswith("Class_"):
            base_cls = vt_final[vt_va][1]
        if base_cls:
            fn_name = f"register{base_cls}"
        else:
            syms = next(m["symbols"] for m in shard["cpp_matches"] if int(m["va"], 0) == va)
            ent_sym = next(k for k in syms if k.startswith("gEntry_"))
            fn_name = f"registerEntry_{ent_sym.split('_')[1]}"
        if (rns, "", fn_name) in claimed:
            fn_name = f"{fn_name}_{va:08x}"
        claimed.add((rns, "", fn_name))
        reg_target[va] = (rns, fn_name)

    # Summarize Auto impact!
    ns_dist = Counter(ns for ns, _ in va_target.values())
    real_named = sum(1 for _, c in va_target.values() if not c.startswith("Class_") and not re.search(r"_[0-9a-f]{8}$", c))
    reg_named = sum(1 for _, fn in reg_target.values() if not fn.startswith("registerEntry_") and not re.search(r"_[0-9a-f]{8}$", fn))
    print(f"\n[vtable-link] Auto class-method remap summary ({len(va_target):,} funcs):")
    for k, v in ns_dist.most_common():
        print(f"  namespace {k}: {v:,} funcs")
    print(f"  Clean retail class names (no hex suffix): {real_named:,} / {len(va_target):,}")
    print(f"  Static registrations ({len(reg_target):,} funcs): {Counter(ns for ns, _ in reg_target.values())} | clean register<Class>() names: {reg_named:,}")

    if not args.apply:
        print("\n[vtable-link] Dry-run complete (pass --apply to rewrite files and verify compilation).")
        return 0

    # 9. Apply rewrites per source file in shard["cpp_matches"]!
    by_source: dict[str, list[dict]] = defaultdict(list)
    for m in shard["cpp_matches"]:
        by_source[m["source"]].append(m)

    # Lookup for cast parent VAs across ALL cast functions (both Auto and canonical)
    all_cast_target: dict[int, tuple[str, str]] = {}
    for va, (ns, cls) in va_target.items():
        # check if va is a cast
        if va in cast_va_to_desc:
            all_cast_target[va] = (ns, cls)

    clangxx = str(vlm.audited_toolchain("22.1.8-switch2")[0])

    def uid_for(ns: str, cls: str) -> str:
        return f"{ns.replace('::', '_')}__{cls}"

    def rewrite_tu(src_rel: str, items: list[dict]) -> list[dict]:
        items = sorted(items, key=lambda x: int(x["va"], 0))
        stem = pathlib.PurePosixPath(src_rel).stem
        cpp_p = DECOMP / src_rel

        # TreeVal templates and post-vtable-linked create/visitor batches remain untouched!
        if stem.startswith(("tree_val_", "auto_node_create", "auto_param_visitors")):
            return items

        # Static registrations (reg96 / reg108)
        if stem.startswith("auto_static_registrations"):
            inline_ins = "inline" in stem
            out = ['#include "game/reg/staticRegistry.h"', "", 'extern "C" {']
            seen_d = set()
            parsed = []
            for m in items:
                va = int(m["va"], 0)
                rns, fn_name = reg_target[va]
                ri = reg_info[va]
                syms = m["symbols"]
                ent_va = next(int(v, 0) for k, v in syms.items() if k.startswith("gEntry_"))
                cb_va = ri["create_va"]
                get_va = ri["getter_va"]
                ins_va = next((int(v, 0) for k, v in syms.items() if k.startswith("registryInsert_")), 0)
                decls = [
                    f"extern ::game::reg::Entry gEntry_{ent_va:08x};",
                    f"void entryCallback_{cb_va:08x}();",
                    f"::game::reg::Registry* getRegistry_{get_va:08x}();",
                ]
                if not inline_ins:
                    decls.append(f"void registryInsert_{ins_va:08x}(::game::reg::Registry* registry, ::game::reg::Link* link);")
                for d in decls:
                    if d not in seen_d:
                        seen_d.add(d)
                        out.append(d)
                parsed.append((m, va, rns, fn_name, ri["hash"], ent_va, cb_va, get_va, ins_va))
            out += ["}", ""]
            for m, va, rns, fn_name, h, ent_va, cb_va, get_va, ins_va in parsed:
                e = f"gEntry_{ent_va:08x}"
                ins_call = "::game::reg::insertFront" if inline_ins else f"registryInsert_{ins_va:08x}"
                out += [
                    f"namespace {rns} {{",
                    f"void {fn_name}() {{",
                    f"    __atomic_store_n(&{e}.link.prev, nullptr, __ATOMIC_RELAXED);",
                    f"    {e}.hash = {h:#x};",
                    f"    {e}.callback = reinterpret_cast<void*>(&entryCallback_{cb_va:08x});",
                    f"    {e}.link.next = nullptr;",
                    f"    ::game::reg::Registry* registry = getRegistry_{get_va:08x}();",
                    f"    {ins_call}(registry, reinterpret_cast<::game::reg::Link*>(registry->offset + reinterpret_cast<long>(&{e})));",
                    "    ++registry->count;",
                    "}",
                    f"}}  // namespace {rns}",
                    "",
                ]
            cpp_p.write_text("\n".join(out), encoding="utf-8")
            updated = []
            for m, va, rns, fn_name, *_ in parsed:
                nm = dict(m)
                nm["section"] = f".text._ZN{itanium_ns_prefix(rns)}{len(fn_name)}{fn_name}Ev"
                updated.append(nm)
            return updated

        # Read existing header path from line 1 of cpp_p
        first_line = cpp_p.read_text(encoding="utf-8").splitlines()[0]
        hdr_rel = re.match(r'#include "(.+)"', first_line).group(1)
        hdr_p = DECOMP / "lib" / hdr_rel

        # Class descriptors (direct, pic, standard)
        if stem.startswith("auto_class_descriptors"):
            is_pic = "_pic_" in stem
            is_direct = "_direct_" in stem
            hout = ["#pragma once", "", '#include "game/cls/classDescriptor.h"', ""]
            cout = [f'#include "{hdr_rel}"', "", 'extern "C" {']
            seen_ext = set()
            rows = []
            for m in items:
                va = int(m["va"], 0)
                ns, cls = va_target[va]
                uid = uid_for(ns, cls)
                syms = m["symbols"]
                got = m.get("got_symbols", {})
                # Extract original addresses
                g_va = next(int(v, 0) for k, v in syms.items() if k.endswith("ClassGuard"))
                d_va = next(int(v, 0) for k, v in syms.items() if k.endswith("Class"))
                mt_key = next(k for k in syms if "Method" in k)
                m_va = int(syms[mt_key], 0)
                hout += [
                    f"namespace {ns} {{",
                    f"class {cls} {{",
                    "public:",
                    "    const ::game::cls::ClassDescriptor* classDescriptor() const;",
                    "    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);",
                    "};",
                    f"}}  // namespace {ns}",
                    "",
                ]
                if is_pic:
                    mt_sym = mt_key  # keep gMethodTable_<cell>
                    g_cell = next(int(v, 0) for k, v in got.items() if k.endswith("ClassGuard"))
                    d_cell = next(int(v, 0) for k, v in got.items() if k.endswith("Class"))
                    m_cell = int(got[mt_key], 0)
                    exts = [
                        f"extern const void* const {mt_sym}[];",
                        f"extern long long g{uid}ClassGuard;",
                        f"extern ::game::cls::ClassDescriptor g{uid}Class;",
                    ]
                    new_syms = {
                        f"g{uid}ClassGuard": hex(g_va),
                        f"g{uid}Class": hex(d_va),
                        mt_sym: hex(m_va),
                        "__cxa_guard_acquire": hex(0x83C61CA0),
                        "__cxa_guard_release": hex(0x83C61CB0),
                    }
                    new_got = {
                        f"g{uid}ClassGuard": hex(g_cell),
                        f"g{uid}Class": hex(d_cell),
                        mt_sym: hex(m_cell),
                    }
                elif is_direct:
                    mt_sym = f"g{uid}ClassMethods"
                    exts = [
                        f"extern long long g{uid}ClassGuard;",
                        f"extern ::game::cls::ClassDescriptor g{uid}Class;",
                        f"extern const void* const {mt_sym}[];",
                    ]
                    new_syms = {
                        f"g{uid}ClassGuard": hex(g_va),
                        f"g{uid}Class": hex(d_va),
                        mt_sym: hex(m_va),
                        "__cxa_guard_acquire": hex(0x83C61CA0),
                        "__cxa_guard_release": hex(0x83C61CB0),
                    }
                    new_got = None
                else:
                    mt_sym = f"g{uid}ClassMethods"
                    exts = [
                        f"extern long long g{uid}ClassGuard;",
                        f"extern ::game::cls::ClassDescriptor g{uid}Class;",
                        f"extern const void* const* const {mt_sym};",
                    ]
                    new_syms = {
                        f"g{uid}ClassGuard": hex(g_va),
                        f"g{uid}Class": hex(d_va),
                        mt_sym: hex(m_va),
                        "__cxa_guard_acquire": hex(0x83C61CA0),
                        "__cxa_guard_release": hex(0x83C61CB0),
                    }
                    new_got = None
                for e in exts:
                    if e not in seen_ext:
                        seen_ext.add(e)
                        cout.append(e)
                rows.append((m, ns, cls, uid, mt_sym, is_direct, new_syms, new_got))
            cout += ["}", ""]
            for m, ns, cls, uid, mt_sym, is_direct, *_ in rows:
                rhs = mt_sym if is_direct else f"{mt_sym} + 2"
                cout += [
                    f"namespace {ns} {{",
                    f"const ::game::cls::ClassDescriptor* {cls}::classDescriptor() const {{",
                    f"    ::game::cls::initializeClassDescriptor(g{uid}ClassGuard, [] {{ g{uid}Class.methods = {rhs}; }});",
                    f"    return &g{uid}Class;",
                    "}",
                    f"}}  // namespace {ns}",
                    "",
                ]
            hdr_p.write_text("\n".join(hout), encoding="utf-8")
            cpp_p.write_text("\n".join(cout), encoding="utf-8")
            updated = []
            for m, ns, cls, uid, mt_sym, is_direct, new_syms, new_got in rows:
                nm = dict(m)
                nm["section"] = f".text._ZNK{itanium_ns_prefix(ns)}{len(cls)}{cls}15classDescriptorEv"
                nm["symbols"] = new_syms
                if new_got is not None:
                    nm["got_symbols"] = new_got
                updated.append(nm)
            return updated

        # Destroy family
        if stem.startswith("auto_node_destroy"):
            # Extract object sizes from existing header
            old_hdr = hdr_p.read_text(encoding="utf-8")
            old_sizes = [int(x, 16) for x in re.findall(r"mStorage\[(0x[0-9a-fA-F]+)\]", old_hdr)]
            assert len(old_sizes) == len(items), f"size count mismatch in {hdr_rel}: {len(old_sizes)} != {len(items)}"
            hout = ["#pragma once", ""]
            cout = [f'#include "{hdr_rel}"', "", 'extern "C" {']
            rows = []
            for m, obj_sz in zip(items, old_sizes):
                va = int(m["va"], 0)
                ns, cls = va_target[va]
                uid = uid_for(ns, cls)
                fin_va = next(int(v, 0) for k, v in m["symbols"].items() if k.startswith("finalize"))
                hout += [
                    f"namespace {ns} {{",
                    f"class {cls} {{",
                    "public:",
                    "    void destroy();",
                    "",
                    "private:",
                    f"    [[maybe_unused]] unsigned char mStorage[{obj_sz:#x}];",
                    "};",
                    f"}}  // namespace {ns}",
                    "",
                ]
                cout.append(f"void finalize_{uid}(void* node);")
                new_syms = {f"finalize_{uid}": hex(fin_va), "_ZdlPvm": hex(0x8021DEA0)}
                rows.append((m, ns, cls, uid, new_syms))
            cout += ["}", ""]
            for m, ns, cls, uid, _ in rows:
                cout += [
                    f"namespace {ns} {{",
                    f"void {cls}::destroy() {{",
                    f"    finalize_{uid}(this);",
                    "    ::operator delete(this, sizeof(*this));",
                    "}",
                    f"}}  // namespace {ns}",
                    "",
                ]
            hdr_p.write_text("\n".join(hout), encoding="utf-8")
            cpp_p.write_text("\n".join(cout), encoding="utf-8")
            updated = []
            for m, ns, cls, uid, new_syms in rows:
                nm = dict(m)
                nm["section"] = f".text._ZN{itanium_ns_prefix(ns)}{len(cls)}{cls}7destroyEv"
                nm["symbols"] = new_syms
                updated.append(nm)
            return updated

        # Cast & GuardCast families!
        if stem.startswith(("auto_class_casts", "auto_guard_casts")):
            git_r = subprocess.run(
                ["git", "-C", str(DECOMP), "show", f"HEAD:{src_rel}"],
                capture_output=True,
                text=True,
            )
            ref_cpp = git_r.stdout if (git_r.returncode == 0 and git_r.stdout) else cpp_p.read_text(encoding="utf-8")
            is_pic = "-fPIC" in items[0].get("extra_flags", [])
            # Preserve exact guard probability & comparison branch probability lines from verified TU!
            guard_m = re.search(r"^\s*if \(.*__atomic_load_n.*$", ref_cpp, re.M)
            assert guard_m, f"missing guard line in {src_rel}"
            guard_line_tpl = guard_m.group(0)
            # Inspect ONLY function #1's comparison window before `return node;`
            cmp_win = ref_cpp.split("__cxa_guard_release")[1].split("return node;")[0]
            if "[[likely]]" in cmp_win:
                cmp_kind = "likely"
            elif "0.00001))" in cmp_win:
                cmp_kind = "rare"
            else:
                cmp_kind = "p01"

            hout = ["#pragma once", "", '#include "game/cls/classDescriptor.h"', ""]
            declared_classes: set[tuple[str, str]] = set()
            rows = []
            for m in items:
                va = int(m["va"], 0)
                ns, cls = va_target[va]
                uid = uid_for(ns, cls)
                syms = m["symbols"]
                got = m.get("got_symbols", {})
                g_va = next(int(v, 0) for k, v in syms.items() if k.endswith("ClassGuard"))
                d_va = next(int(v, 0) for k, v in syms.items() if k.endswith("Class"))
                mt_key = next(k for k in syms if "Method" in k)
                m_va = int(syms[mt_key], 0)
                p_va = cast_parent[va]
                ptarget = all_cast_target.get(p_va)
                if (ns, cls) not in declared_classes:
                    declared_classes.add((ns, cls))
                    hout += [
                        f"namespace {ns} {{",
                        f"class {cls} {{",
                        "public:",
                        "    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);",
                        "};",
                        f"}}  // namespace {ns}",
                        "",
                    ]
                if ptarget and ptarget not in declared_classes:
                    declared_classes.add(ptarget)
                    hout += [
                        f"namespace {ptarget[0]} {{",
                        f"class {ptarget[1]} {{",
                        "public:",
                        "    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);",
                        "};",
                        f"}}  // namespace {ptarget[0]}",
                        "",
                    ]
                if ptarget:
                    psym = cast_mangle_for(ptarget[0], ptarget[1])
                    pcall = f"::{ptarget[0]}::{ptarget[1]}::cast"
                else:
                    psym = f"castNode_{p_va:08x}"
                    pcall = psym

                if is_pic:
                    mt_sym = mt_key
                    g_cell = next(int(v, 0) for k, v in got.items() if k.endswith("ClassGuard"))
                    d_cell = next(int(v, 0) for k, v in got.items() if k.endswith("Class"))
                    m_cell = int(got[mt_key], 0)
                    new_syms = {
                        f"g{uid}ClassGuard": hex(g_va),
                        f"g{uid}Class": hex(d_va),
                        mt_sym: hex(m_va),
                        "__cxa_guard_acquire": hex(0x83C61CA0),
                        "__cxa_guard_release": hex(0x83C61CB0),
                        psym: hex(p_va),
                    }
                    new_got = {
                        f"g{uid}ClassGuard": hex(g_cell),
                        f"g{uid}Class": hex(d_cell),
                        mt_sym: hex(m_cell),
                    }
                else:
                    mt_sym = f"g{uid}ClassMethods"
                    new_syms = {
                        f"g{uid}ClassGuard": hex(g_va),
                        f"g{uid}Class": hex(d_va),
                        mt_sym: hex(m_va),
                        "__cxa_guard_acquire": hex(0x83C61CA0),
                        "__cxa_guard_release": hex(0x83C61CB0),
                        psym: hex(p_va),
                    }
                    new_got = None
                rows.append((m, ns, cls, uid, mt_sym, ptarget, psym, pcall, new_syms, new_got))

            cout = [f'#include "{hdr_rel}"', "", 'extern "C" {']
            seen_ext = set()
            for m, ns, cls, uid, mt_sym, ptarget, psym, pcall, new_syms, new_got in rows:
                exts = []
                if is_pic:
                    exts.append(f"extern const void* const {mt_sym}[];")
                exts += [
                    f"extern long long g{uid}ClassGuard;",
                    f"extern ::game::cls::ClassDescriptor g{uid}Class;",
                ]
                if not is_pic:
                    exts.append(f"extern const void* const* const {mt_sym};")
                if not ptarget:
                    exts.append(f"void* {psym}(void* node, const ::game::cls::ClassDescriptor* requested);")
                for e in exts:
                    if e not in seen_ext:
                        seen_ext.add(e)
                        cout.append(e)
            cout += ["}", ""]
            for m, ns, cls, uid, mt_sym, ptarget, psym, pcall, new_syms, new_got in rows:
                cmpl = {
                    "p01": f"    if (__builtin_expect_with_probability(requested == &g{uid}Class, true, 0.01))",
                    "likely": f"    if (requested == &g{uid}Class) [[likely]]",
                    "rare": f"    if (__builtin_expect_with_probability(requested == &g{uid}Class, true, 0.00001))",
                }[cmp_kind]
                cout += [
                    f"namespace {ns} {{",
                    f"[[gnu::noinline]] void* {cls}::cast(void* node, const ::game::cls::ClassDescriptor* requested) {{",
                    f"    const auto* ready = reinterpret_cast<const unsigned char*>(&g{uid}ClassGuard);",
                    guard_line_tpl,
                    f"        if (__cxa_guard_acquire(&g{uid}ClassGuard)) {{",
                    f"            g{uid}Class.methods = {mt_sym} + 2;",
                    f"            __cxa_guard_release(&g{uid}ClassGuard);",
                    "        }",
                    "    }",
                    cmpl,
                    "        return node;",
                    f"    return {pcall}(node, requested);",
                    "}",
                    f"}}  // namespace {ns}",
                    "",
                ]
            hdr_p.write_text("\n".join(hout), encoding="utf-8")
            cpp_p.write_text("\n".join(cout), encoding="utf-8")
            updated = []
            for m, ns, cls, uid, mt_sym, ptarget, psym, pcall, new_syms, new_got in rows:
                nm = dict(m)
                nm["section"] = ".text." + cast_mangle_for(ns, cls)
                nm["symbols"] = new_syms
                if new_got is not None:
                    nm["got_symbols"] = new_got
                updated.append(nm)
            return updated

        return items

    new_matches = []
    for src_rel, items in sorted(by_source.items()):
        new_matches.extend(rewrite_tu(src_rel, items))

    # Compile EVERY rewritten TU and assert 100% of predicted .text.<mangled> sections exist in the compiled .o!
    print(f"\n[vtable-link] Verifying compilation & ELF section mangling across {len(by_source)} Auto TUs...")
    by_src_new: dict[str, list[dict]] = defaultdict(list)
    for m in new_matches:
        by_src_new[m["source"]].append(m)

    errors = []

    def check_compile(pair):
        src_rel, items = pair
        if pathlib.PurePosixPath(src_rel).stem.startswith("tree_val_"):
            return None
        ovr = items[0].get("compiler_override", "22.1.8-switch2")
        cxx = str(vlm.audited_toolchain(ovr)[0])
        eflags = items[0].get("extra_flags", [])
        with tempfile.TemporaryDirectory() as td:
            obj = pathlib.Path(td) / "t.o"
            r = subprocess.run(
                [cxx, *vlm.BASE_FLAGS, *eflags, f"-I{DECOMP / 'lib'}", "-c", str(DECOMP / src_rel), "-o", str(obj)],
                capture_output=True,
                text=True,
            )
            if r.returncode != 0:
                return f"{src_rel}: COMPILE FAIL: {r.stderr[:400]}"
            secs = set(elf_text_sections(obj))
            missing = [m["section"] for m in items if m["section"] not in secs]
            if missing:
                return f"{src_rel}: SECTION MISMATCH: expected {missing[:2]} vs actual {sorted(secs)[:3]}"
        return None

    with concurrent.futures.ThreadPoolExecutor(max_workers=args.jobs) as pool:
        for err in pool.map(check_compile, sorted(by_src_new.items())):
            if err:
                errors.append(err)

    if errors:
        print(f"[vtable-link] {len(errors)} ERRORS:")
        for e in errors[:10]:
            print(" ", e)
        return 1

    new_matches.sort(key=lambda x: int(x["va"], 0))
    shard["cpp_matches"] = new_matches
    SHARD_PATH.write_text(json.dumps(shard, indent=1) + "\n", encoding="utf-8")
    print(f"[vtable-link] SUCCESS: All {len(by_src_new)} TUs compiled cleanly with 100% ELF section match; updated {SHARD_PATH.relative_to(DECOMP)}!")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
