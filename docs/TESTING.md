# Testing Codivera

## Local strict C99 build

```sh
cmake -S . -B build -DCODIVERA_BUILD_TESTS=ON -DCODIVERA_BUILD_ARCHIVED_MODULE_TESTS=ON -DCODIVERA_BUILD_MODULE_SOURCE_CHECKS=ON -DCODIVERA_STRICT_WARNINGS=ON -DCMAKE_BUILD_TYPE=Debug
cmake --build build --parallel
ctest --test-dir build -C Debug --output-on-failure
```

Use `-DCMAKE_BUILD_TYPE=Release` in a separate build directory for Release. Checks remain active: CMake undefines `NDEBUG` for test targets (`-UNDEBUG` or `/UNDEBUG`). GCC/Clang test oracles that explicitly require `__int128` receive only `-Wno-pedantic`; production remains `-Wall -Wextra -Wpedantic -Werror` in strict mode. CMake enables these oracles when the compiler supports the extension.

## Recorded validation

- On the current protocol-test revision, GCC 16.1.0, Windows x64, Ninja, strict warnings, Debug and Release with preserved module sources and tests enabled: **275/275 CTest PASS** in each configuration (2026-11-30). The `protocol_validation_differential` program directly tests the I2C address, LIN wake pulse, OneWire CRC-8 step, OneWire write-0 window and SPI setup conversion APIs. It includes 100,000 fixed-seed inputs per range/conversion API, exhaustive CRC byte/state pairs, a CRC-8/MAXIM-DOW check vector, invalid inputs and failure-output preservation where applicable.
- Clang 22.1.8, Windows GNU target: the maintained protocol test and its five production source files compiled in strict C99 with `-fsanitize=undefined -fsanitize-trap=all` and executed successfully. This was targeted UBSan instrumentation in trap mode, not a full-library sanitizer run. ASan was **NOT RUN** because this Clang installation lacks the GNU-target ASan runtime; the installed MinGW GCC also lacks `libubsan`.

- After relocating the preserved module packages under `tests/oracle/legacy_modules/`, GCC 16.1.0, Windows x64, Ninja, Debug and Release, strict warnings, preserved module implementations and tests enabled: **274/274 CTest PASS** in each configuration (2026-11-30).
- After that relocation, MSVC 19.42.34444.0, Visual Studio 2022 x64, Debug and Release, strict warnings: **272/272 CTest PASS** in each configuration (2026-11-30). The two optional `__int128` oracle tests are excluded because MSVC does not support that extension. Build output was placed in `C:\tmp` because the repository path plus generated object names exceeded the traditional Windows `MAX_PATH` limit for some targets.
- The preserved module source object target `codivera_module_sources` also builds with MSVC 19.42.34444.0 in Debug and Release after the relocation.
- After the relocation, ClangCL 19.1.5, Visual Studio 2022 x64, Debug and Release, strict warnings: **272/272 CTest PASS** in each configuration (2026-11-30). The preserved module source object target builds in both configurations. The same optional `__int128` oracle is excluded on this compiler target.
- GCC installed CMake package consumer, Release: **1/1 PASS** after staged installation.
- The earlier GitHub Actions workflow on commit `43de799` completed **9/9 jobs PASS**, including Clang, GCC ASan/UBSan, MSVC Debug/Release, and the package consumer: [workflow run](https://github.com/Vanderhell/codivera/actions/runs/45673243871). That run predates this archive relocation and is historical evidence, not remote validation of the current change.
- Workflow for commit `1fd6347` was created, but GitHub blocked all nine jobs before startup because of an account billing or spending-limit issue; no workflow steps executed: [workflow run](https://github.com/Vanderhell/codivera/actions/runs/46377935390). This is **BLOCKED / NOT RUN**, not a source test result.
- GCC ASan/UBSan have **NOT BEEN RERUN** on the current archive-relocation change. ClangCL has been run locally; the earlier Linux Clang CI result remains historical.
- CTest includes independent compile/link checks for each of the 97 public headers and a C++98 translation unit that includes all public headers.
- The API reference generator now lists direct-call source paths, including current root tests and preserved oracle-module tests. Its latest inventory found direct calls for 96/96 public APIs. This is source-level coverage evidence; it does not certify assertion quality, independent-oracle quality, or that every optional test target was enabled in a particular build.

## Product API naming update

The four G.711 A-law/?-law APIs were renamed to remove the research-state suffix while preserving their production function bodies. Their preserved direct oracle tests are translated by CMake to call the current `codivera_*_q15` symbols. On the current local change, MSVC 19.42.34444.0 Debug built and ran these four preserved tests: **4/4 PASS**. This targeted result does not replace the full compiler matrix or sanitizer validation for this change.

## Test suites and API coverage

There are 96 callable public APIs. Eight added direct test files cover CAN-FD DLC conversion, GNSS time-of-week operations, IEEE 802.15.4 timing operations, and LoRa data-rate/payload operations. CMake registers all maintained test programs and, when requested, migrated preserved module tests. To inspect the complete per-symbol call inventory, regenerate `docs/API_REFERENCE.md` with `python tools/generate_api_reference.py`.

The preserved module test sources are executed as configure-time snapshots that rewrite legacy test includes and calls to the current product namespace. Original module files remain unchanged under `tests/oracle/legacy_modules/`. Tests requiring compiler-specific wide integer support are optional only where the compiler lacks that extension.

## Hardware

Current-source ESP32-S3 API-level validation: **HW NOT VERIFIED**. No per-API hardware marker, cycle measurements, or isolated memory measurements are claimed by the current validation record. Historical suite records are not current-revision API validation.
