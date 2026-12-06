# Architecture & Binary Map — Ocarina of Time Remake (`v1.1.1`)

## 1. Target Binary Identity

| Property | Value |
| :--- | :--- |
| **Platform** | Nintendo Switch 2 (AArch64 LP64, ARMv8.2-A + PAC/BTI) |
| **Title ID** | `0400486024DEC000` |
| **Retail Version** | `v1.1.1` (`exefs/main`) |
| **NSO Build ID** | `e0f3ccfaf50065ae4ea01eb5aeb13b1a45da3348` |
| **NSO SHA-256** | `2591fb99008d0814f8056c3f36b36790048ed857ff0ae2bb3a4c1e37b960a4de` |
| **`.text` Virtual Base** | `0x80020000` .. `0x83c661d0` (`63,201,744` bytes / `60.27 MiB`) |
| **Function Inventory** | `247,517` partitioned extents (`249,484` catalog entries) |

---

## 2. `.text` Virtual Address Geography (`0x80020000` – `0x83c661d0`)

Understanding the layout of `main` prevents wasted reverse-engineering effort on third-party middleware or proprietary physics libraries:

| VA Range | Approx. Size | Layer / Subsystem | Strategy |
| :--- | :--- | :--- | :--- |
| `0x80020000..0x80109700` | `~0.9 MB` | Early `sead`, `nn` CRT/init, core container templates | Reconstruct in `src/sead/` & `lib/sead/` |
| `0x80109700..0x80116490` | `~45 KB` | `facebook/zstd` `v1.4.4` Band 3 (`-O3` hot decompression) | Match via pinned upstream source (`tools/upstream_shards/`) |
| `0x80116490..0x81530000` | `~21.1 MB` | Core EPD `engine::*`, `agl::*`, `gsys::*`, `phive::*` wrappers, and OoT gameplay/actor/AI TUs | Reconstruct idiomatic C++20 in `src/engine/`, `src/agl/`, `src/gsys/`, `src/phive/`, `src/Game/` |
| `0x81530000..0x81696000` | `~1.4 MB` | Font & compression open-source middleware (`HarfBuzz-7.3.0`, `FreeType`, `zlib`) | Match via pinned upstream tarballs (`tools/verify_upstream_matches.py`) |
| **`0x81696000..0x82210000`** | **`~12.0 MB`** | **Proprietary Havok (`hknp*`, `hcl*`, `hkai*`)** | **Carve-out / Skip.** Treat `phive::*` as the clean engine boundary; do not spend manual or AI decompilation compute inside Havok internals. |
| `0x82210000..0x82630000` | `~4.3 MB` | Network / NPLN & HTTP/TLS middleware (`OpenSSL-1.1.1w-quic1`, `Protobuf-3.12.4`, `gRPC-1.31.0`, `RE2`, `abseil-cpp`, `upb`, `nghttp2-1.38.0`, `curl-7.64.1`) | Match via pinned upstream tarballs (includes audited FDE-less SDK span `0x824c21f4..0x824fc600`) |
| `0x82630000..0x834ab420` | `~15.2 MB` | Main OoT Remake `game::ai` node library, `game::actor`, `game::enemy`, `game::npc`, `game::player`, `game::bsa`, and `pp::*` typed parameters | Reconstruct idiomatic C++20 in `src/Game/` and `lib/game/` |
| `0x834ab420..0x834ac440` | `~4.6 KB` | `facebook/zstd` `v1.4.4` Band 1 (`-Os` `xxhash.c` & common helpers) | Match via pinned upstream source |
| `0x834ac440..0x83a790a0` | `~6.1 MB` | Late `game::as` animation subsystem, `game::model`, reflection tables, and game systems | Reconstruct idiomatic C++20 in `src/Game/` |
| `0x83a790a0..0x83a8a000` | `~72 KB` | `facebook/zstd` `v1.4.4` Band 2 (`lib/compress/*.c`) | Match via pinned upstream source |
| `0x83a8a000..0x83c661d0` | `~1.9 MB` | Effect emitters, blackboard/sequence helpers, and trailing SDK runtime thunks | Reconstruct idiomatic C++20 / runtime stubs |

---

## 3. Repository Structure

- **`lib/`** — Reconstructed C++20 headers organized by retail namespace:
  - `lib/sead/` — Standard Nintendo EAD foundation types (`SafeString`, `Vector`, `Matrix`, `Heap`, `PtrArray`, `TreeMap`)
  - `lib/agl/` — Graphics & shader parameter classes
  - `lib/gsys/` — Model, skeletal animation, and morph subsystems
  - `lib/phive/` — Engine physics wrapper layer (above the Havok boundary)
  - `lib/pp/` — Typed parameter reflection, curves, and visitor infrastructure
  - `lib/engine/` — Shared modern EPD engine modules (`actor`, `component`, `event`, `rsdb`, `xlink`)
  - `lib/game/` — *Ocarina of Time Remake* gameplay, AI nodes (`game::ai`), actors (`game::actor`), enemies, UI, camera, and typed parameters
- **`src/`** — Reconstructed C++20 translation units mirroring `lib/`.
- **`tools/`** — Deterministic build, verification, vtable analysis, and collaboration scripts:
  - `decomp_check.py` / `decomp_check_batch.py` — Single-function and batch byte-exact AArch64 object comparator (supports ELF link-address pinning, `.got` validation, callsite/data bindings, and audited FDE-less spans).
  - `verify_linked_modules.py` — Parallel full-project C++20 compiler & verifier across all entries in `tools/cpp_matches.json` (plus multi-TU `.got` groups and reproducible `.proftext` IR-PGO profiles).
  - `verify_upstream_matches.py` — Parallel reproducible builder & byte-exact verifier for pinned open-source middleware archives in `tools/upstream_matches.json`.
  - `merge_cpp_shards.py` & `merge_upstream_shards.py` — Conflict-free shard mergers combining `tools/cpp_shards/*.json` and `tools/upstream_shards/*.json`.
  - `link_vtable_classes.py` & `vtable_map.json` — Retail `.rodata`/`.data.rel.ro` Itanium vtable & static-registry cross-referencer (`17,387` primary vtables mapped to canonical namespaces, RTTI descriptors, runtime `cast()` chains, and `create()` callbacks).
  - `collab_audit.py` — Standalone QA gate for auditing external branches, PRs, or non-matching C++ draft trees (DMCA/binary check, `__asm__`/`volatile`/raw-cast hygiene scoring, retail VA overlap report, and optional live `22.1.8-switch2` diff-word ranking).
- **`docs/`** — Compiler and middleware engineering references:
  - `COMPILER-PLAYBOOK.md` — Switch 2 AArch64 ABI, `-mcpu=cortex-a78c -mtune=cortex-x1`, PAC-RET (`pacibsp`/`retab`), and LLVM 22 scheduling behavior.
  - `MIDDLEWARE-PLAYBOOK.md` — Exact open-source library versions, preprocessor flags, and VA bands.
  - `patches/llvm-22.1.8-switch2.patch` — Switch 2 codegen alignment patch on top of upstream `llvmorg-22.1.8`.

---

## 4. Toolchain & Baseline Flags

All C++20 translation units compile under freestanding AArch64 ELF flags:

```text
--target=aarch64-none-elf -std=c++20 -ffunction-sections -fdata-sections
-ffreestanding -fno-stack-protector -fno-exceptions -fno-rtti
-mcpu=cortex-a78c -mtune=cortex-x1 -mbranch-protection=pac-ret+b-key
```

Per-TU optimization tiers (`-O3`, `-O2`, `-Os`, `-fPIC`, and optional `.proftext` IR-PGO profiles) are recorded explicitly in `tools/cpp_matches.json` and mirrored into `CMakeLists.txt` and `objdiff.json`.
