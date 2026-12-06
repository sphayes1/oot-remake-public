#!/usr/bin/env python3
"""Merge disjoint per-lane C++ shards in tools/cpp_shards/*.json into tools/cpp_matches.json."""
from __future__ import annotations

import argparse
import json
import pathlib
import sys

REPO_ROOT = pathlib.Path(__file__).resolve().parent.parent
MANIFEST_PATH = REPO_ROOT / "tools" / "cpp_matches.json"
SHARDS_DIR = REPO_ROOT / "tools" / "cpp_shards"


def _va_int(val: int | str) -> int:
    return int(val, 0) if isinstance(val, str) else int(val)


def merge_shards(dry_run: bool = False) -> dict:
    base = json.loads(MANIFEST_PATH.read_text(encoding="utf-8"))
    by_va: dict[int, dict] = {}
    for item in base.get("cpp_matches", []):
        by_va[_va_int(item["va"])] = item
    mods_by_name: dict[str, dict] = {}
    for mod in base.get("linked_modules", []):
        mods_by_name[mod["name"]] = mod

    before_funcs = len(by_va)
    before_bytes = sum(int(x["size"]) for x in by_va.values())
    before_mods = len(mods_by_name)
    merged_files = []
    added_count = 0
    updated_count = 0

    if SHARDS_DIR.is_dir():
        for sp in sorted(SHARDS_DIR.glob("*.json")):
            data = json.loads(sp.read_text(encoding="utf-8"))
            funcs = data.get("cpp_matches", []) if isinstance(data, dict) else []
            mods = data.get("linked_modules", []) if isinstance(data, dict) else []
            for item in funcs:
                va = _va_int(item["va"])
                if va not in by_va:
                    by_va[va] = item
                    added_count += 1
                elif by_va[va] != item:
                    by_va[va] = item
                    updated_count += 1
            for mod in mods:
                mods_by_name[mod["name"]] = mod
            merged_files.append(sp.name)

    merged_funcs = [by_va[k] for k in sorted(by_va)]
    merged_mods = list(mods_by_name.values())
    after_funcs = len(merged_funcs)
    after_bytes = sum(int(x["size"]) for x in merged_funcs)

    if not dry_run and (added_count > 0 or updated_count > 0 or len(merged_mods) != before_mods):
        base["cpp_matches"] = merged_funcs
        base["linked_modules"] = merged_mods
        MANIFEST_PATH.write_text(json.dumps(base, indent=2) + "\n", encoding="utf-8")

    return {
        "dry_run": dry_run,
        "shards_seen": merged_files,
        "before_funcs": before_funcs,
        "after_funcs": after_funcs,
        "added_funcs": added_count,
        "updated_funcs": updated_count,
        "before_bytes": before_bytes,
        "after_bytes": after_bytes,
        "added_bytes": after_bytes - before_bytes,
        "before_modules": before_mods,
        "after_modules": len(merged_mods),
    }


def main() -> int:
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument("--dry-run", action="store_true")
    args = ap.parse_args()
    print(json.dumps(merge_shards(dry_run=args.dry_run), indent=2))
    return 0


if __name__ == "__main__":
    sys.exit(main())
