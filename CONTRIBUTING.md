# Contributing to `oot-remake-public`

Welcome! This project reconstructs byte-exact, idiomatic C++20 source code (and pinned open-source middleware) for the Switch 2 *Ocarina of Time Remake* (`v1.1.1`, `Build ID: e0f3ccfaf50065ae4ea01eb5aeb13b1a45da3348`).

Whether you are matching functions by hand in `objdiff` or running parallel AI decompilation agents, following the workflow below keeps merges conflict-free and every commit legally clean and 100% reproducible.

---

## 1. Local Setup (Bring Your Own Retail Binary)

This repository contains **zero** copyrighted Nintendo assets, executables, or raw retail disassembly dumps.

1. Place your legally dumped, uncompressed `v1.1.1` `exefs/main` NSO (`SHA-256: 2591fb99008d0814f8056c3f36b36790048ed857ff0ae2bb3a4c1e37b960a4de`) at:
   ```text
   ../oot-remake-foundation/inputs/exefs/main
   ```
2. Stage the audited Clang toolchains (`22.1.8-switch2`, `21.1.8`, `20.1.8`; see `tools/toolchain.json` and `docs/patches/llvm-22.1.8-switch2.patch`).
3. Verify your environment runs cleanly:
   ```bash
   python tools/verify_linked_modules.py --jobs 12
   ```

---

## 2. Conflict-Free Shard Workflow (For Humans & Parallel Agents)

Do **not** hand-edit `tools/cpp_matches.json` or `tools/upstream_matches.json` directly on feature branches—concurrent edits to those monolithic manifests cause unnecessary merge conflicts.

Instead, add or update your own named shard file:

1. **For C++20 Gameplay / Engine Functions:**
   - Write your headers in `lib/<subsystem>/...` and source files in `src/<Subsystem>/...`.
   - Record your verified entries in **`tools/cpp_shards/<your-handle-or-topic>.json`**:
     ```json
     {
      "format": "cpp-matches-v1",
      "cpp_matches": [
       {
        "va": "0x834a87f0",
        "size": 136,
        "source": "src/sead/math/seadGeometryIntersect.cpp",
        "section": ".text._ZN4sead23intersectSegmentPlane3DERKNS_9Segment3fERKNS_7Plane3fEPNS_8Vector3fE",
        "extra_flags": ["-O3", "-fno-math-errno", "-funwind-tables"],
        "compiler_override": "22.1.8-switch2",
        "link": true,
        "stage": "3D segment-plane intersection",
        "limits": "Full function."
       }
      ]
     }
     ```
   - Merge shards and verify:
     ```bash
     python tools/merge_cpp_shards.py
     python tools/verify_linked_modules.py --jobs 12
     python tools/build_objdiff.py
     ```

2. **For Open-Source Middleware (`zstd`, `OpenSSL`, `Protobuf`, `gRPC`, `RE2`, `HarfBuzz`, `FreeType`, `curl`, `nghttp2`, `zlib`, `abseil`, `upb`):**
   - Record pinned archive matches in **`tools/upstream_shards/<your-handle-or-lib>.json`**.
   - Merge and verify:
     ```bash
     python tools/merge_upstream_shards.py
     python tools/verify_upstream_matches.py --jobs 12
     ```

---

## 3. Where to Focus (and What to Skip)

Check `docs/ARCHITECTURE.md` before claiming a virtual address band:

- **High-Value Targets:**
  - `src/Game/` (`0x80116490..0x81530000` and `0x82630000..0x83c661d0`): OoT actors, bosses, player state machines, camera, UI, BSA sequences, and AI behaviors (`>= 128 B` to `4,000+ B` functions carry over 75% of remaining game code bytes).
  - `src/sead/`, `src/agl/`, `src/gsys/`, `src/engine/`, `src/phive/`: Reusable EPD engine classes.
  - Use **`tools/vtable_map.json`** (`17,387` retail Itanium vtables) to look up canonical namespaces, class names, RTTI descriptors, and virtual slot indices before naming new classes!
- **Do NOT Work Here:**
  - **`0x81696000..0x82210000` (`~12.0 MB`) is proprietary Havok (`hknp*`, `hcl*`, `hkai*`).** Keep `phive::*` as the clean engine boundary and do not spend tokens or manual effort inside Havok internals.

---

## 4. Strict Code Quality & Legal Standards

Every pull request must pass `python tools/collab_audit.py` and `python tools/verify_linked_modules.py`:

1. **Zero Copyrighted Leaks:** Never include binary files (`.nso`, `.o`, `.elf`, `.bfres`, `.ainb`, `.szs`), ROM/save dumps, or verbatim retail disassembly listings in source comments or docs.
2. **Pure Freestanding ISO C++20:**
   - **Zero inline assembly** (`asm` / `__asm__`).
   - **Zero `volatile` hacks** used to force loads/stores.
   - Use freestanding `<stdint.h>` and `<stddef.h>` (no hosted `<iostream>`, `<vector>`, `<string>`).
3. **Real Structs Over Pointer-Cast Soup:**
   - Do **not** submit raw Ghidra pointer arithmetic (`*reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(self) + 0x1fc)`).
   - Define standard-layout structs/classes in `lib/` with explicit field names and `static_assert(offsetof(MyClass, mField) == 0x1fc)`.

---

## 5. Auditing External Branches or Non-Matching C++ Drafts

If you have an existing repository or branch containing non-matching / equivalent C++ drafts, run the collaboration auditor before opening a PR:

```bash
python tools/collab_audit.py --scan-dir /path/to/external-repo --compile-check --output build/collab_report.json
```

`collab_audit.py` automatically:
- Verifies zero binary/DMCA leaks and grades C++ hygiene (`__asm__`, `volatile`, raw pointer-cast density).
- Cross-checks every `0x8xxxxxxx` VA against already-banked exact matches and the Havok carve-out so duplicate work is skipped.
- Optionally compiles net-new drafts with `22.1.8-switch2` and ranks functions by instruction-word diff count (`0` = ready to bank immediately; `1..10` = prime warm-start closers).
