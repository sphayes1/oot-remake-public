"""Merge per-lane upstream shard manifests into tools/upstream_matches.json safely.

Enforces:
- Zero overlapping retail VA spans across all shards and existing entries.
- Deterministic sorting by virtual address.
- Consistent archive / external-include / freestanding-header digest merging.
- Supports --check for dry-run validation before writing.
"""
from __future__ import annotations

import argparse
import json
import pathlib
import sys

REPO_ROOT = pathlib.Path(__file__).resolve().parents[1]
DEFAULT_MANIFEST = REPO_ROOT / "tools" / "upstream_matches.json"
DEFAULT_SHARDS_DIR = REPO_ROOT / "tools" / "upstream_shards"


def _va_int(row: dict) -> int:
    raw = row.get("va") or row.get("entry")
    if raw is None:
        raise ValueError(f"Match missing 'va': {row}")
    return int(raw, 0) if isinstance(raw, str) else int(raw)


def _merge_dict_checked(target: dict, incoming: dict, label: str, shard_name: str) -> None:
    for key, val in (incoming or {}).items():
        if key in target and target[key] != val:
            raise ValueError(f"Conflicting {label}[{key!r}] in {shard_name}: {val!r} vs {target[key]!r}")
        target[key] = val


def merge_shards(manifest_path: pathlib.Path, shards_dir: pathlib.Path, *, check_only: bool = False) -> dict:
    if not manifest_path.is_file():
        raise FileNotFoundError(f"Master manifest not found: {manifest_path}")
    master = json.loads(manifest_path.read_text(encoding="utf-8-sig"))
    if master.get("format") != "upstream-matches-v1":
        raise ValueError(f"Unsupported master manifest format: {master.get('format')!r}")

    archives = dict(master.get("archives") or {})
    ext_trees = dict(master.get("external_include_trees") or {})
    headers_sha = dict(master.get("freestanding_headers_sha256") or {})

    by_va: dict[int, dict] = {}
    for row in master.get("matches") or []:
        by_va[_va_int(row)] = dict(row)

    before_count = len(by_va)
    before_bytes = sum(int(r["size"]) for r in by_va.values())

    shard_files = sorted(shards_dir.glob("*.json")) if shards_dir.is_dir() else []
    added = 0
    updated = 0
    for spath in shard_files:
        data = json.loads(spath.read_text(encoding="utf-8-sig"))
        _merge_dict_checked(archives, data.get("archives") or {}, "archives", spath.name)
        _merge_dict_checked(ext_trees, data.get("external_include_trees") or {}, "external_include_trees", spath.name)
        _merge_dict_checked(headers_sha, data.get("freestanding_headers_sha256") or {}, "freestanding_headers_sha256", spath.name)
        shard_compiler = data.get("compiler_override")
        for row in data.get("matches") or []:
            va = _va_int(row)
            size = int(row.get("size") or 0)
            if size <= 0:
                raise ValueError(f"Invalid size {size} for {hex(va)} in {spath.name}")
            norm = dict(row)
            if shard_compiler and "compiler_override" not in norm:
                norm["compiler_override"] = shard_compiler
            norm["va"] = hex(va)
            norm["size"] = size
            if va not in by_va:
                by_va[va] = norm
                added += 1
            elif by_va[va] != norm:
                by_va[va] = norm
                updated += 1

    ordered = [by_va[va] for va in sorted(by_va)]
    # Validate strictly non-overlapping spans
    prev_end = -1
    prev_va = -1
    for row in ordered:
        va = _va_int(row)
        end = va + int(row["size"])
        if va < prev_end:
            raise ValueError(f"Overlapping upstream spans: {hex(prev_va)}..{hex(prev_end)} vs {hex(va)}..{hex(end)}")
        prev_va, prev_end = va, end

    after_count = len(ordered)
    after_bytes = sum(int(r["size"]) for r in ordered)

    merged = {
        "format": "upstream-matches-v1",
        "archives": archives,
        "freestanding_headers_sha256": headers_sha,
        "external_include_trees": ext_trees,
        "matches": ordered,
    }
    if not check_only and shard_files:
        manifest_path.write_text(json.dumps(merged, indent=2) + "\n", encoding="utf-8")

    return {
        "shards_read": [p.name for p in shard_files],
        "check_only": check_only,
        "before_functions": before_count,
        "before_bytes": before_bytes,
        "after_functions": after_count,
        "after_bytes": after_bytes,
        "added_functions": added,
        "updated_functions": updated,
        "delta_bytes": after_bytes - before_bytes,
    }


def main() -> int:
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument("--manifest", type=pathlib.Path, default=DEFAULT_MANIFEST)
    ap.add_argument("--shards-dir", type=pathlib.Path, default=DEFAULT_SHARDS_DIR)
    ap.add_argument("--check", action="store_true", help="Validate shards without writing manifest")
    args = ap.parse_args()

    summary = merge_shards(args.manifest, args.shards_dir, check_only=args.check)
    print(json.dumps(summary, indent=2))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
