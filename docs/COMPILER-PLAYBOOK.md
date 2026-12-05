# Switch 2 Compiler & Matching Playbook (`oot-remake-decomp`)

Authoritative, experimentally verified compiler findings for Switch 2 *Ocarina of Time Remake* v1.1.1 (`main` NSO). Consult this whenever a function stalls below ~40 diff words.

---

## 1. Pinned Toolchains & Retail Compiler Fingerprint

- **Default Compiler (`tools/toolchain.json`):** Clang **`22.1.8`**
  `../oot-remake-foundation\build\phase0-llvm-releases\22.1.8\bin\clang++.exe`
- **Audited Switch 2 SDK Pin (`"compiler_override": "22.1.8-switch2"` — NEW!):** Clang **`22.1.8-switch2`**
  `../oot-remake-foundation\build\phase0-llvm-releases\22.1.8-switch2\bin\clang++.exe`
  - Clean, 100% open-source reproducible build of `llvmorg-22.1.8` with [`docs/patches/llvm-22.1.8-switch2.patch`](patches/llvm-22.1.8-switch2.patch) applied (2-commit revert of `PR #154495` [`NeoverseV1Model` `IssueWidth 15 -> 8`, 2025-09-17] + `PR #159211` [non-trivial virtual-register remat, 2025-10-04], while keeping `PR #165690` [zero-cycle `ORRXrs`, 2025-11-19]).
  - **IMMEDIATELY ELIMINATES:**
    1. **ALL `vfn_19` `stp x23, x0, [sp, #0x10]` / `mov x1, sp` PostRA 2-word swaps** in 100% pure ISO C++ (verified `0` diffs on `ModelSceneConfigParam::vfn_19` `19,200 B` [`118 -> 0`], `VolumetricCloudParam::vfn_19` `10,464 B` [`28 -> 0`], `FishParam::vfn_19` `6,404 B` [`6 -> 0`], and `DungeonBossDodongoParam::vfn_19` `2,388 B` [`4 -> 0`] — also fixes `ScrubBusinessParam`, `DarkLinkParam`, `MovementParam`!).
    2. **Pre-RA `pp::Curve` cold-init Cluster A2 scheduling diffs** on `vfn_18` tables (verified `0` diffs on Link's `41,492 B` `PlayerGameParam::vfn_18` [`14 -> 0`] and `15,828 B` `FishParam::vfn_18` [`12 -> 0`] when combined with `-mllvm -aarch64-load-store-scan-limit=4` and `DTNFIOV` `Registration` field order on `Curve`!).
    3. **`PR #159211` duplicate `add xR, xBase, #imm` / `add ..., lsl #3` remat bloat** without needing `-alu-lsl-fast` workarounds!
  - **Whenever a `vfn_18`/`vfn_19` param table, `visitValues`, or `PR #159211`-affected function stalls on stock `22.1.8`, ALWAYS test `"compiler_override": "22.1.8-switch2"` first!**
- **Audited Fallback (`"compiler_override": "21.1.8"`):** Clang **`21.1.8`**
  `../oot-remake-foundation\build\phase0-llvm-releases\21.1.8\bin\clang++.exe`

> **Public Middleware Lanes (`upstream-a` & `upstream-b`):** Read **[`docs/MIDDLEWARE-PLAYBOOK.md`](MIDDLEWARE-PLAYBOOK.md)** FIRST! All 10 newly pinned Task #5 `.tar.gz` archives (`quictls` `OpenSSL_1_1_1w-quic1`, `gRPC-1.31.0`, `Protobuf-3.12.4`, `RE2`, `zlib-1.2.11`, `nghttp2-1.55.1`, `abseil-cpp`, `upb`) and verified config trees are staged under `oot-remake-foundation/build/public-sources/` & `public-configs/` and smoke-tested at `0` compile errors with hundreds of immediate hits (`-O3`, keep FP for Font, omit FP + `-D__linux__ -D_GNU_SOURCE -pthread` for NPLN C++).
- **Base Flags (`verify_linked_modules.py`):**
  ```text
  --target=aarch64-none-elf -mcpu=cortex-a78c -mtune=cortex-x1 -mbranch-protection=pac-ret+b-key -ffreestanding -fno-stack-protector -ffunction-sections
  ```

### Retail Switch 2 SDK LLVM Fingerprint (Verified 2026-12-03 via 6-Snapshot Bisection)
Empirical bisection across `21.1.8`, Chromium `llvmorg-22-init` snapshots (`2384a6a2`, `4d4cb757` [2025-09-24], `8a5f1533` [Oct–Nov 2025], `ea10026b` [Nov 2025]), `22.1.8`, and `23.1.5` proved:
- **Nintendo's Switch 2 NX SDK compiler is a late-2025 LLVM 22 fork (post-`8a5f1533` / `ea10026b`+) with upstream `PR #159211` (`795a115d1919`, 2025-10-04 — non-trivial virtual-register rematerialization) reverted or disabled downstream.**
- **Why `PR #159211` causes phantom diffs on stock `22.1.8`:** It simultaneously unlocks rematerialization of `ADDXri` (causing duplicate `add x8/x9, xBase, #imm` bloat like `+100 B` in `0x80b6ad70` and duplicate `add` + 3-CSR rotation in `sortWorldKeys`) **and** `FeatureALULSLFast`-gated `ADDXrs` (`add ..., lsl #3` in `siftDown`).
- **Key `-mtune=cortex-x2` discovery on `21.1.8`:** `NeoverseV2Model` (`-mtune=cortex-x2`) already had `NeoverseZeroMove` (`0`-cycle `mov xN, xzr` / GPR copies) in `21.1.8`, whereas `-mtune=cortex-x1` only gained it in `PR #165690` (`2025-11-19`). Therefore, whenever a function hits `PR #159211` duplicate-`add` bloat on `22.1.8`, test **`"compiler_override": "21.1.8"` WITH `-mtune=cortex-x2`** first — it preserves `22.1.8`'s `mov xN, xzr` / copy scheduling (`0` diffs on `0x837e5ab0`, `0x8380f950`, `0x805ca930`) while completely avoiding `PR #159211`!
- **Why `-Xclang -target-feature -Xclang -alu-lsl-fast` strips alignment on `22.1.8`:** Clearing `-alu-lsl-fast` triggers `ClearImpliedBits` in `MCSubtargetInfo.cpp`, which clears parent `TuneX2`/`TuneA78C` bits upward back to `Generic` and drops `.p2align 4` and `.p2align 5, , 16`. Always pair it with the 3 alignment flags below when staying on stock `22.1.8`.

---

## 2. Verified Flag Recipes

### A. Disabling `FeatureALULSLFast` Without Breaking Loop Alignment
- **Symptom:** Clang `22.1.8` emits rematerialized `add xD, xBase, xIdx, lsl #3` (often in `siftDown` / indexed array loops) where retail emits a register `mov xD, xPrev` after `ldr`.
- **Trap:** Passing `-Xclang -target-feature -Xclang -alu-lsl-fast` alone silently strips `cortex-x2`'s `.p2align 4` (function) and `.p2align 5, , 16` (loop) directives, dropping 100+ bytes of alignment `nop`s and causing massive spurious offset diffs.
- **Exact Verified Recipe (keeps byte-exact alignment AND fixes `add ... lsl #3` -> `mov`):**
  ```json
  "extra_flags": [
    "-O3",
    "-funwind-tables",
    "-mgeneral-regs-only",
    "-mtune=cortex-x2",
    "-Xclang", "-target-feature", "-Xclang", "-alu-lsl-fast",
    "-falign-functions=16",
    "-falign-loops=32",
    "-mllvm", "-max-bytes-for-alignment=16",
    "-mllvm", "-tail-merge-size=1"
  ]
  ```
- **Tooling Compatibility:** Verified end-to-end with `tools/decomp_check.py` (`--flag=...`), `tools/verify_linked_modules.py`, `tools/merge_cpp_shards.py`, `tools/build_objdiff.py`, and `CMakeLists.txt` (which pairs `-Xclang <arg>` and `-mllvm <arg>` via `SHELL:` to prevent option deduplication).

### B. Standard Optimization & Scheduling Knobs to Try First
- Optimization levels: `-O3` (default game/engine), `-O2`, `-Os` (common on small descriptors, getters, release/cleanup routines).
- Common Switch 2 TU flags: `-funwind-tables`, `-mgeneral-regs-only`, `-mtune=cortex-x2`, `-fno-strict-aliasing`, `-fno-math-errno`, `-fno-slp-vectorize`, `-mllvm -tail-merge-size=1`.
- Version check: If a function stalls on a single `bfi #62` vs `#63` (`KnownBits` sign-bit narrowing) or a small Clang 22 codegen regression, test `"compiler_override": "21.1.8"`.
- GOT-linked functions (`pp::TypedParam::vfn_18` / `vfn_19`, etc.): Use `"got_symbols"` + `"link": true` in shard manifests; `tools/verify_linked_modules.py` verifies GOT batches natively.

---

## 3. Verified `libc++` & AArch64 C++ Matching Idioms

- **`std::__floyd_sift_down` / `heapSort` PHI Ordering:**
  Declare `E* candidate = first;` **before** `Distance child = 0;` and advance with `candidate += child + 1;` inside the loop (rather than declaring `E* candidate = hole + (child + 1);` inside the loop). This matches upstream `libc++` `<__algorithm/pop_heap.h>` `mem2reg` PHI ordering and fixes swapped `csel` / loop-exit moves.
- **`std::__introsort` `partition` / `split.sorted` Tail:**
  Do **not** hoist `E* next = pivot + 1;` above `if (split.sorted)` when matching upstream `libcxx/include/__algorithm/sort.h`; hoisting allows `AArch64LoadStoreOptimizer` to fold `*pos = pivot` + `pivot + 1` into a post-increment `str x8, [x23], #8`, shifting the `split.sorted` block and branch targets. *(Watch callee-saved `RAGreedy` allocation on `x23`/`x24`/`x25` when tuning the tail.)*

---

## 4. Escalating Stalled `< 40`-Diff Functions

When a large function (`>= 1 KB`) plateaus below ~40 diff words after standard C++ & flag iteration:
1. Save the best converging `.cpp` draft, exact flags, and remaining diff list in `build/codex-work/<lane>/notes.md`.
2. Export a compact, self-contained diff brief (current C++ + annotated disassembly of the remaining diff clusters only — never proprietary binaries) for offline compiler-specialist diagnosis (e.g., Carbon via Drive), then re-verify every proposed fix locally through `tools/decomp_check.py`.
