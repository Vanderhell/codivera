# Testing Codivera

## Local strict C99 build

```sh
cmake -S . -B build -DCODIVERA_BUILD_TESTS=ON -DCODIVERA_BUILD_ARCHIVED_MODULE_TESTS=ON -DCODIVERA_BUILD_MODULE_SOURCE_CHECKS=ON -DCODIVERA_STRICT_WARNINGS=ON -DCMAKE_BUILD_TYPE=Debug
cmake --build build --parallel
ctest --test-dir build -C Debug --output-on-failure
```

Use `-DCMAKE_BUILD_TYPE=Release` in a separate build directory for Release. Checks remain active: CMake undefines `NDEBUG` for test targets (`-UNDEBUG` or `/UNDEBUG`). GCC/Clang test oracles that explicitly require `__int128` receive only `-Wno-pedantic`; production remains `-Wall -Wextra -Wpedantic -Werror` in strict mode. CMake enables these oracles when the compiler supports the extension.

## Recorded validation

- GCC 16.1.0, Windows x64, Ninja, Debug, strict warnings, preserved module implementations and tests enabled: **274/274 CTest PASS** (2026-11-25).
- GCC 16.1.0, Windows x64, Ninja, Release, strict warnings, preserved module implementations and tests enabled: **274/274 CTest PASS** (2026-11-25).
- MSVC 19.42.34444.0, Debug and Release, strict warnings: **272/272 PASS** in each configuration. Two tests using the optional `__int128` oracle are unavailable in MSVC and are not silently counted as passing.
- GCC installed CMake package consumer, Release: **1/1 PASS** after staged installation.
- The first remote workflow on commit `8d5ed5a` failed in test/build integration (missing direct `stddef.h` include in a preserved test and stale test-only compatibility mappings). These were fixed in the follow-up; the corrected final-commit workflow is pending.
- Clang 22, GCC AddressSanitizer, GCC UndefinedBehaviorSanitizer, and MSVC Debug/Release: **PASS** in the final commit's GitHub Actions run.
- GitHub Actions commit `43de799`: **9/9 jobs PASS**, including all six compiler/configuration jobs, both sanitizer jobs, and the installed CMake package consumer: [workflow run](https://github.com/Vanderhell/codivera/actions/runs/45673243871).
- CTest includes independent compile/link checks for each of the 97 public headers and a C++98 translation unit that includes all public headers.
- The API reference generator locates direct calls in maintained tests and preserved module test sources. This is only a source-level inventory; test quality and mathematical oracle independence require separate review.

## Test suites and API coverage

There are 96 callable public APIs. Eight added direct test files cover CAN-FD DLC conversion, GNSS time-of-week operations, IEEE 802.15.4 timing operations, and LoRa data-rate/payload operations. CMake registers all maintained test programs and, when requested, migrated preserved module tests. To inspect the complete per-symbol call inventory, regenerate `docs/API_REFERENCE.md` with `python tools/generate_api_reference.py`.

The preserved module test sources are executed as configure-time snapshots that rewrite old test includes and calls to the current product namespace. Original archived module files remain unchanged. Tests requiring compiler-specific wide integer support are optional only where the compiler lacks that extension.

## Hardware

Current-source ESP32-S3 API-level validation: **HW NOT VERIFIED**. No per-API hardware marker, cycle measurements, or isolated memory measurements are claimed by the current validation record. Historical suite records are not current-revision API validation.
