# The Legend of Zelda: Ocarina of Time Remake (Switch 2) — Decompilation

![Matched Code](https://img.shields.io/badge/matched-14.33%25-2ea043?style=flat-square)
![Exact Functions](https://img.shields.io/badge/exact%20functions-56,868-1f6feb?style=flat-square)
![Target](https://img.shields.io/badge/target-Switch%202%20ARM64%20v1.1.1-e60012?style=flat-square)
![Language](https://img.shields.io/badge/C%2B%2B-C%2B%2B20%20%2F%20Clang%2022-00599C?style=flat-square)

An ongoing **byte-exact matching C++20 decompilation** of *The Legend of Zelda: Ocarina of Time Remake* (`v1.1.1`, Nintendo Switch 2, ARM64).

- **Target Executable:** `main` NSO (`Title ID: 0400486024DEC000`, `Build ID: e0f3ccfaf50065ae4ea01eb5aeb13b1a45da3348`)
- **Total `.text` Size:** `63,201,744` bytes (`63.20 MB`) across `249,484` functions

> **Disclaimer**
>
> **This repository does not contain any copyrighted game assets, ROMs, or Nintendo binaries.**
> To compile and verify byte-exact matches locally, you must supply your own legally obtained dump of *Ocarina of Time Remake* `v1.1.1` (`main` NSO).

---

## Current Progress (Updated 2026-12-06)

| Category | Exact Functions | Matched `.text` Bytes | Share of `main` `.text` |
| --- | ---: | ---: | ---: |
| C++20 Game & Engine (`src/` + `lib/`) | **51,810** | **8,144,704 B** (8.145 MB) | 12.887% |
| Public Open-Source Middleware (`tools/upstream_matches.json`) | **5,058** | **911,316 B** (0.911 MB) | 1.442% |
| **Total Verified Byte-Exact** | **56,868** | **9,056,020 B** (9.056 MB) | **14.329%** |

- **Reconstructed Source Tree:** `2,777` C++20 translation units under [`src/`](src/) and `2,150` headers under [`lib/`](lib/).
- **Retail Parameter Defaults:** `8,309` scalar defaults from `.rodata` annotated inline across `910` parameter tables under [`src/Game/Param/`](src/Game/Param/) (and indexed in [`docs/param_defaults_rodata.json`](docs/param_defaults_rodata.json)).

---

## Repository Structure

```text
.
├── src/
│   ├── Game/
│   │   ├── Param/          # Actor, boss, animal, camera, & environment parameter tables (with retail .rodata defaults)
│   │   ├── Gameplay/       # Player combat & weapons (Link's charge/jump attacks, Bow, Hookshot, Boomerang, Hammer, Bombs)
│   │   ├── BigAlgo/        # Large reconstructed state machines & dispatchers
│   │   ├── AI/             # AI behavior nodes, blackboard/observer/query templates, navigation
│   │   └── Auto/           # Vtable-linked RTTI descriptors, casts, factories, & static registrations
│   ├── engine/             # Core engine & framework subsystems
│   ├── sead/               # Nintendo sead standard library
│   ├── agl/                # Nintendo agl graphics & lighting library
│   ├── gsys/               # Nintendo gsys rendering & resource system
│   ├── phive/              # Physics & Havok bridge layer
│   └── pp/                 # Parameter & curve serialization layer
├── lib/                    # Clean C++20 headers mirroring game/sead/agl/gsys/phive/pp/engine
├── tools/                  # Byte-exact verification, vtable linker, collab QA audit, & shard manifests
├── docs/                   # Binary memory map, compiler & middleware playbooks, LLVM patch, & param catalog
├── CONTRIBUTING.md         # BYO-NSO setup, conflict-free shard workflow, & C++20 hygiene standards
├── CMakeLists.txt          # CMake build configuration for reconstructed translation units
└── objdiff.json            # objdiff unit configuration
```

---

## Compiler & Toolchain

Empirical bisection established that the retail Switch 2 `main` binary was compiled with a late-2025 LLVM 22 ARM64 toolchain targeting Cortex-A78C / Cortex-X1 with PAC-RET B-key branch protection:

```text
--target=aarch64-none-elf -mcpu=cortex-a78c -mtune=cortex-x1 -mbranch-protection=pac-ret+b-key -ffreestanding -fno-stack-protector -ffunction-sections
```

- **Primary Compiler (`22.1.8-switch2`):** Open-source `llvmorg-22.1.8` built with [`docs/patches/llvm-22.1.8-switch2.patch`](docs/patches/llvm-22.1.8-switch2.patch).
- **Additional Audited Compilers:** Stock Clang `22.1.8` and Clang `21.1.8` (used on specific middleware and pre-remat TUs).
- See [`docs/ARCHITECTURE.md`](docs/ARCHITECTURE.md), [`docs/COMPILER-PLAYBOOK.md`](docs/COMPILER-PLAYBOOK.md), and [`docs/MIDDLEWARE-PLAYBOOK.md`](docs/MIDDLEWARE-PLAYBOOK.md) for the `.text` subsystem memory map (including the fenced-off `0x81696000..0x82210000` proprietary Havok physics band), flag recipes, and open-source middleware pins (`FreeType`, `HarfBuzz`, `zlib`, `zstd`, `OpenSSL/quictls`, `Protobuf`, `gRPC`, `RE2`, `libcurl`, `nghttp2`, `upb`, `abseil-cpp`).

---

## Verifying Locally

1. Place your legally dumped `v1.1.1` `main` NSO and symbol table in a sibling foundation directory (`../oot-remake-foundation/inputs/exefs/main`) alongside the pinned LLVM toolchain (`../oot-remake-foundation/build/phase0-llvm-releases/`).
2. Check a single function or file against retail assembly:
   ```bash
   python tools/decomp_check.py src/Game/Param/animal/FlockCuccoParam.cpp
   ```
3. Run the full byte-exact C++20 verification suite:
   ```bash
   python tools/verify_linked_modules.py --jobs 8
   ```
4. Verify open-source upstream middleware matches:
   ```bash
   python tools/verify_upstream_matches.py --jobs 8
   ```

---

## Contributing & Code Standards

- **100% clean ISO C++20** — zero inline assembly (`__asm__`), zero `volatile` hacks, and zero copyrighted retail disassembly dumps or binary assets in commits.
- Every matched function in `tools/cpp_matches.json` and `tools/upstream_matches.json` is verified instruction-for-instruction against the retail `main` NSO (with relocations normalized for linkable targets).
- Retail Itanium vtables, RTTI descriptors, and static registries (`17,387` primary vtables) are indexed in [`tools/vtable_map.json`](tools/vtable_map.json).
- See [`CONTRIBUTING.md`](CONTRIBUTING.md) for BYO-NSO setup, parallel conflict-free shard workflows (`tools/cpp_shards/` and `tools/upstream_shards/`), and auditing external C++ drafts with `python tools/collab_audit.py`.
