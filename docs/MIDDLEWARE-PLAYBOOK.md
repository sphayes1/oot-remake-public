# Switch 2 Public Middleware Matching Playbook (`oot-remake-decomp`)

Authoritative, empirically smoke-tested upstream source pins, config trees, and exact Clang flags for the **`~2.9–3.4 MB`** of public open-source middleware linked inside Switch 2 *Ocarina of Time Remake* v1.1.1 (`main`).

> **Core Discovery (Empirically Verified across all 7 libraries):**
> 1. **ALL 7 libraries were compiled with `-O3`** (`-O3` beat `-O2` by `2x–3.5x` on every single library!).
> 2. **`NintendoWare_Font` (`HarfBuzz 7.3.0` + `FreeType 2.13.2`):** **KEEP frame pointers** (`-fno-omit-frame-pointer -fhosted`). HarfBuzz has **`assert()` ACTIVE** (`-UNDEBUG`, NO `-DHB_NDEBUG` — our pinned `musl` `<assert.h>` already emits the exact retail `__assert_fail` + `udf #0`!).
> 3. **`NPLN` / Networking (`quictls` `OpenSSL_1_1_1w-quic1`, `gRPC v1.31.0`, `Protobuf v3.12.4`, `RE2`, `zlib 1.2.11`, `libcurl 7.64.1`):** **OMIT frame pointers** (`-fomit-frame-pointer -fhosted -DNDEBUG`). For C++ (`RE2`, `Protobuf`, `gRPC`), pass **`-D__linux__ -D_GNU_SOURCE -pthread`** on our pinned `musl` sysroot (fixes `<__support/musl/xlocale.h>` `locale_t` with `0` compile errors!).

---

## 1. Pinned Archives (`../oot-remake-foundation\build\public-sources\`)

| Library Name (`verify_upstream_matches.py`) | Archive File | SHA-256 |
|---|---|---|
| `HarfBuzz-7.3.0` | `harfbuzz-7.3.0.tar.gz` | `7cefc6cc161e9d5c88210dafc43bc733ca3e383fd3dd4f1e6178f81bd41cfaae` |
| `FreeType` | `../phase0-public-freetype-source-20261201/freetype-920c550.tar.gz` | `da541ec0fc99514a8aea8ccc8ec4f955c19d17556e1888374fc564cb31e1c437` |
| `zlib-1.2.11` | `zlib-1.2.11.tar.gz` | `6d4d6640ca3121620995ee255945161821218752b551a1a180f4215f7d124d45` |
| `zlib-1.3.1` | `zlib-1.3.1.tar.gz` | `9a93b2b7dfdac77ceba5a558a580e74667dd6fede4585b91eefb60f03b72df23` |
| `OpenSSL-1.1.1w-quic1` | `quictls-openssl-1.1.1w-quic1.tar.gz` | `75a3026da40c7a11d4d046272500c36927c6e132aea2cb614da77bec12ca31b7` |
| `OpenSSL-3.0.15` | `../phase0-openssl-source-screen-20261201/openssl-3.0.15.tar.gz` | `9f823ef7168cd78315fe61f2147b6d65bb344a32755f4fe76b3002af91a1bb0b` |
| `RE2` | `re2-aecba111.tar.gz` | `9f385e146410a8150b6f4cb1a57eab7ec806ced48d427554b1e754877ff26c3e` |
| `Protobuf-3.12.4` | `protobuf-3.12.4.tar.gz` | `512e5a674bf31f8b7928a64d8adf73ee67b8fe88339ad29adaa3b84dbaa570d8` |
| `gRPC-1.31.0` | `grpc-1.31.0.tar.gz` | `1236514199d3deb111a6dd7f6092f67617cd2b147f7eda7adbafccea95de7381` |
| `abseil-cpp` (dep for `gRPC-1.31.0`) | `abseil-cpp-df3ea785.tar.gz` | `f368a8476f4e2e0eccf8a7318b98dafbe30b2600f4e3cf52636e5eb145aba06a` |
| `upb` (dep for `gRPC-1.31.0`) | `upb-92e63da7.tar.gz` | `79f7de61203c4ee5e4fcb2f17c5f3338119d6eb94aca8bce05332d2c1cfee108` |
| `curl-7.64.1` | `curl-7.64.1.tar.gz` | `432d3f466644b9416bc5b649d344116a753aeaa520c8beaf024a90cba9d3d35d` |
| `nghttp2-1.55.1` | `nghttp2-1.55.1.tar.gz` | `b89dece5bc3382b82c22db8dc8d1e062258cb7af8e4ad55278fa7149645a588d` |
| `nghttp2-1.38.0` | `nghttp2-1.38.0.tar.gz` | `3d5f1642e571470bb23a2a58b3d26ea9612c4e65195b99e55fc76999d3a9d306` |

## 2. Pinned Config Trees (`../oot-remake-foundation\build\public-configs\`)

| `external_include_trees` Key | Directory | `tree_sha` SHA-256 |
|---|---|---|
| `quictls_config` | `quictls-1.1.1w-config` | `2d4b668df7504cfda9a186128e8fcda11d2e02b6d05e7523ce1b1c456aa8cc8a` |
| `curl_config` | `curl-7.64.1-config` | `7e1bfac29d71b3243d220343c67c86e088e0472bca0f402ea37960829d95ecbc` |
| `grpc_config` | `grpc-1.31.0-config` | `3024dbc8007163172b4fb11d3ce4efb63b94c35e30c930bbd4c5289bf3f094e6` |
| `nghttp2_1_55_1_config` | `nghttp2-1.55.1-config` | `55971b927827d4cf7e3047c07fd82dfdd86aedfbfb58efbf9247c1013aa89ce2` |
| `nghttp2_1_38_0_config` | `nghttp2-1.38.0-config` | `8263fbb464f56067c3da3ce6b63a1bc012321026292660cbf5d88d452924d8e1` |

---

## 3. Lane `upstream-a` Quick-Win Recipes (`~936 KB` Remaining)

### A. `HarfBuzz-7.3.0` (`~513 KB` unmatched, VA `0x8156fb60..0x8161152c`)
- **Why previous passes stalled at `115 KB`:** Retail HarfBuzz `7.3.0` keeps **`assert(...)` ENABLED** (`__assert_fail` + `udf #0`) AND keeps **frame pointers ON (`-fno-omit-frame-pointer`)**!
- **Proven Primary Flags (`+38` funcs / `+11.8 KB` immediate gain on `harfbuzz.cc` alone!):**
  ```json
  ["-O3", "-fno-omit-frame-pointer", "-funwind-tables", "-fhosted", "-fvisibility-inlines-hidden", "-DHB_NO_MT", "-UNDEBUG"]
  ```
  - **CRITICAL (`file_prefix` for `assert()` `__FILE__`):** Set `"file_prefix": "D:/home/Project/Owl/App/Lib/NintendoWare/ui/Externals/harfbuzz/harfbuzz-7.3.0"` so Windows Clang emits the exact retail assertion strings (`D:/home/Project/Owl/App/Lib/NintendoWare/ui/Externals/harfbuzz/harfbuzz-7.3.0/src\hb-buffer.cc`, `src\OT/glyf/glyf.hh`, etc.)!
- **Sweep Order:**
  1. Unity `src/harfbuzz.cc` AND `src/harfbuzz-subset.cc` (try `-std=c++14` and `-std=c++11`, with and without `-fno-strict-aliasing`, `-DHB_HAVE_FREETYPE`).
  2. Per-TU `src/*.cc` (`hb-buffer.cc`, `hb-buffer-verify.cc`, `hb-ot-shape*.cc`, `hb-ot-layout.cc`, `hb-ot-font.cc`, `hb-subset*.cc`, `hb-aat-layout.cc`, `hb-draw.cc`, `hb-paint.cc`).
  3. Test compilers `22.1.8-switch2` (once installed), `22.1.8`, and `21.1.8` + `-mtune=cortex-x2`.

### B. `FreeType` (`2.13.2` / `920c550`, `~371 KB` unmatched, VA `0x81611540..0x8169635c`)
- **CRITICAL:** Compile ONLY the **module-unity umbrella `.c` files** (NEVER individual sub-`.c` files like `pcfdrivr.c` or `psintrp.c`!):
  - `src/base/{ftbase,ftbbox,ftbdf,ftbitmap,ftcid,ftfstype,ftgasp,ftglyph,ftgxval,ftinit,ftmm,ftotval,ftpatent,ftpfr,ftstroke,ftsynth,fttype1,ftwinfnt}.c`
  - `src/truetype/truetype.c`, `src/cff/cff.c`, `src/sfnt/sfnt.c`, `src/psaux/psaux.c`, `src/pshinter/pshinter.c`, `src/psnames/psnames.c`, `src/smooth/smooth.c`, `src/raster/raster.c`, `src/sdf/sdf.c`, `src/svg/svg.c`, `src/pcf/pcf.c`, `src/bdf/bdf.c`, `src/pfr/pfr.c`, `src/type1/type1.c`, `src/cid/type1cid.c`, `src/type42/type42.c`, `src/winfonts/winfnt.c`, `src/cache/ftcache.c`, **`src/gzip/ftgzip.c`** (this IS `zlib` Band 1 `0x81653900..0x81657068`!).
- **Proven Primary Flags (`351+` structural hits in smoke test!):**
  ```json
  ["-O3", "-fno-omit-frame-pointer", "-funwind-tables", "-fno-strict-aliasing", "-fhosted", "-DFT_CONFIG_OPTION_SVG", "-DFT_CONFIG_OPTION_USE_ZLIB", "-UFT_CONFIG_OPTION_SYSTEM_ZLIB"]
  ```
- For `TT_RunIns` (`19,772 B` @ `0x816295a0`), also test `-UTT_CONFIG_OPTION_SUBPIXEL_HINTING` and `-DTT_CONFIG_OPTION_SUBPIXEL_HINTING=1` vs default `2`.

### C. `zlib-1.2.11` (`~40.3 KB` Band 2, VA `0x822b94f0..0x822c3b88`)
- Compile the 11 core non-gz files (`adler32.c`, `compress.c`, `crc32.c`, `deflate.c`, `infback.c`, `inffast.c`, `inflate.c`, `inftrees.c`, `trees.c`, `uncompr.c`, `zutil.c`).
- **Proven Primary Flags (`0` compile errors):**
  ```json
  ["-O3", "-fomit-frame-pointer", "-funwind-tables", "-fhosted", "-DSTDC", "-DHAVE_STDARG_H", "-DHAVE_HIDDEN", "-DNO_GZCOMPRESS"]
  ```

---

## 4. Lane `upstream-b` Quick-Win Recipes (`~2.1 MB` Remaining — HIGHEST ROI IN THE ENTIRE PROJECT!)

### A. `OpenSSL-1.1.1w-quic1` (`quictls`, `~762 KB` unmatched, VA `0x8221a2b0..0x8239ba48`) — **#1 PRIORITY!**
- **Smoke Test Verified:** **`0/55` compile errors, `356` structural hits (`+70.2 KB`) on just the first 55 `ssl/` + `sha/` + `ec/` files alone!** (`sig_cb`, `tls1_change_cipher_state`, `ossl_statem_server_write_transition`, `tls_process_cert_verify`, `ossl_statem_client_read_transition`, etc.)
- **Sweep Order:**
  1. ALL `ssl/*.c`, `ssl/statem/*.c`, `ssl/record/*.c` (previously `0%` matched because vanilla `1.1.1w` lacked `quictls` `SSL`/`SSL_CTX` struct fields!).
  2. ALL `crypto/**/*.c` with `-DZLIB -DL_ENDIAN -DOPENSSL_NO_ASM` (`sha512.c`, `sha256.c`, `aes_core.c`, `aria.c`, `gcm128.c`, `c_zlib.c`, `ecp_nistp{224,256,521}.c` with `-DOPENSSL_ENABLE_EC_NISTP_64_GCC_128` vs without!).
- **Proven Primary Flags:**
  ```json
  ["-O3", "-fomit-frame-pointer", "-funwind-tables", "-fhosted", "-DZLIB", "-DL_ENDIAN", "-DOPENSSL_NO_ASM", "-DOPENSSL_PIC", "-DOPENSSL_NO_CT"]
  ```
  - **CRITICAL (`-DOPENSSL_NO_CT`):** Certificate Transparency (`struct ssl_st` CT fields = exact `0x20` bytes) is disabled in retail; adding `-DOPENSSL_NO_CT` aligns `RECORD_LAYER rlayer` in `struct ssl_st` and drops `tls1_change_cipher_state` (`1,660 B`) and `ossl_statem_server_write_transition` (`1,524 B`) straight to `0` diffs!
  - Always set `"file_prefix": "external/openssl+"` on `OpenSSL-1.1.1w-quic1` entries.

### B. `Protobuf-3.12.4` (`~167.3 KB` unmatched, VA `0x821d0000..0x82460000`) — **#2 PRIORITY!**
- **Smoke Test Verified:** **`0/18` compile errors, `49` unlinked exact + `159` structural hits (`+19.7 KB`) on just 18 files!** (`WireFormat::ComputeUnknownFieldsSize`, `WireFormat::MessageSize`, `WireFormat::_InternalSerialize`, `FastUInt32ToBufferLeft`, `Any::_InternalSerialize`, etc.)
- Sweep all `src/google/protobuf/{*.cc,io/*.cc,stubs/*.cc,util/*.cc}` (exclude `*_test.cc`, `*_unittest.cc`, `compiler/`).
- **Proven Primary Flags:**
  ```json
  ["-O3", "-fomit-frame-pointer", "-funwind-tables", "-fhosted", "-std=c++14", "-DHAVE_PTHREAD=1", "-DHAVE_ZLIB=1"]
  ```
  - Set `"file_prefix": "external/protobuf+"`.

### C. `gRPC-1.31.0` (`~947.5 KB` unmatched, VA `0x821f5000..0x82700000`) — **#3 PRIORITY!**
- **Smoke Test Verified:** **`0/20` compile errors, `13` unlinked exact + `56` structural hits (`+8.1 KB`) on just 20 core files!** (`gpr_dump_return_len`, `grpc_http2_encode_timeout`, `gpr_string_split`, `gpr_format_timespec`, `grpc_slice_buffer_destroy_internal`, `grpc_chttp2_hpack_compressor_destroy`, `grpc_base64_encode`, etc.)
- Sweep all `src/core/**/*.cc` and `src/cpp/**/*.cc` (using pinned `grpc_switch2_port.h`, `abseil-cpp`, `upb`, `quictls`, `zlib-1.2.11`).
- **Proven Primary Flags:**
  ```json
  ["-O3", "-fomit-frame-pointer", "-funwind-tables", "-fhosted", "-std=c++14"]
  ```
  - Set `"file_prefix": "external/grpc+"`.

### D. `RE2` (`aecba111`, `~46.7 KB` unmatched, VA `0x823d4000..0x823fe000`) — **#4 PRIORITY (Fast Clean Sweep!)**
- **Smoke Test Verified:** **`0/22` compile errors, `18` unlinked exact + `40` structural hits (`+6.4 KB`) on all 22 `.cc` files!** (`Regexp::ParseState::ParseCCRange`, `Prog::EmptyFlags`, `CoalesceWalker::CanCoalesce`, etc.)
- Sweep all 20 `re2/*.cc` (non-test) + `util/{rune,strutil}.cc`.
- **Proven Primary Flags:**
  ```json
  ["-O3", "-fomit-frame-pointer", "-funwind-tables", "-fhosted", "-std=c++14"]
  ```
  - Set `"file_prefix": "external/grpc++grpc_local_deps+com_github_google_re2"`.

### E. `curl-7.64.1` (`~150 KB` band, VA `0x824c2000..0x82500000`) + `OpenSSL-3.0.15` (`-DOPENSSL_NO_FILENAMES`)
- Use pinned `curl_config.h` (`-DHAVE_CONFIG_H -O3 -fomit-frame-pointer -funwind-tables -fno-strict-aliasing -fhosted`) with `quictls` + `nghttp2-1.55.1` + `zlib-1.2.11` headers.
- For `OpenSSL-3.0.15`, pass `-DOPENSSL_NO_FILENAMES -DOPENSSL_NO_ASM -DL_ENDIAN -DSIXTY_FOUR_BIT_LONG -DOPENSSL_PIC -O3 -fomit-frame-pointer -funwind-tables -fhosted`.
