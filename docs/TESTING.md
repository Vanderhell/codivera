# Testing

## Run the test suite

```sh
cmake -S . -B build -DCODIVERA_BUILD_TESTS=ON -DCODIVERA_STRICT_WARNINGS=ON -DCMAKE_BUILD_TYPE=Debug
cmake --build build --config Debug
ctest --test-dir build -C Debug --output-on-failure
```

Use a separate build directory with CMAKE_BUILD_TYPE=Release. Test checks remain active in both configurations. Optional wide-integer reference tests are built when supported by the selected compiler.

## G.711 direct API coverage

The A-law and mu-law encode/decode APIs each have a direct unit-test executable. Decode tests exhaust all 256 codewords against independent segment/mantissa formulas and canonical endpoint vectors. Encode tests exhaust all 65,536 int16 inputs for monotonic decoded output; they also check zero/sign behavior and full-scale clipping vectors. The encode monotonicity checks are round-trip properties, not a complete independent encoder oracle.

## Recorded results

| Compiler | Debug | Release | Scope |
|---|---:|---:|---|
| GCC 16.1.0 | 275/275 PASS | 275/275 PASS | Protocol-test revision |
| MSVC 19.42.34444 | 272/272 PASS | 272/272 PASS | Preceding full-suite revision |
| ClangCL 19.1.5 | 272/272 PASS | 272/272 PASS | Preceding full-suite revision |

The protocol differential test runs 100,000 deterministic cases for applicable range and conversion APIs and exhaustively checks the CRC-8 state/byte domain. The test corpus includes invalid inputs and output-preservation checks where applicable. These results are not exhaustive over the full input domains of all APIs.

The updated four G.711 conversion tests passed 4/4 with MSVC Debug. Targeted Clang UBSan trap instrumentation passed for the protocol differential test and its implementation units. Full-library ASan/UBSan: NOT RUN. ESP32-S3 API validation: HW NOT VERIFIED. Per-operation cycles and isolated memory: NOT MEASURED.
Current workspace verification after adding the G.711 direct tests and correcting the C++ header smoke test: GCC 16.1.0 strict Debug 189/189 PASS; GCC 16.1.0 strict Release 189/189 PASS. These runs include all public-header checks and the four new direct G.711 tests.

## Fixed-width packing coverage

`codivera_pack_fixed_width_u32` and `codivera_unpack_fixed_width_u32` have direct tests using independent bit-by-bit little-endian references. The pack test checks every width from 0 through 32 and 100,000 deterministic width/count/value cases; it also checks capacity, parameter and output-preservation failures. The unpack test checks all widths and 100,000 deterministic valid streams, output guards, malformed padding, incorrect byte counts, invalid parameters and output preservation. Both test programs use explicit checks and remain active with `NDEBUG`.

Current strict GCC 16.1.0 verification: Debug build and CTest 279/279 PASS, including archived oracle-module tests. Release build and CTest 189/189 PASS, with the archived-module test option disabled for that configuration because Ninja on this Windows host could not create one archived test's long object-directory path. The two fixed-width tests passed in both configurations. The archived oracle tests remain preserved and ran in Debug; they were not included in the Release count.

## 1-Wire search and ROM validation

The ROM validator test uses the public header and an independent CRC-8 oracle represented in the non-reflected polynomial form. It checks 65,536 prefix cases, 1,000,000 deterministic full-width ROM words and constructed valid/CRC-corrupted values. The branch and discrepancy tests now use Release-active explicit checks, exhaust valid truth tables and discrepancy positions, and test NULL outputs, out-of-range parameters including `UINT32_MAX`, and unchanged outputs on failure.

After these test updates, strict GCC 16.1.0 full Debug CTest passed 279/279, including preserved archived tests. Full Release CTest passed 189/189 with archived tests disabled due the Windows Ninja object-path limitation documented above. Sanitizers and hardware were not rerun.

## USB timing helpers

The endpoint-interval test exhaustively compares all speed/type codes 0..4 and interval descriptors 0..255 against a descriptor-rule reference; it also checks invalid `UINT32_MAX` parameters and output preservation. Frame-number delta is checked for all 2048 × 2048 valid input pairs. Microframe delta is checked across all delta values from four wrap-sensitive starting positions and 1,000,000 deterministic input pairs. These tests use active explicit checks, include their public headers, and verify invalid inputs and failure preservation.

The three USB tests compiled with GCC 16.1.0 `-std=c99 -Wall -Wextra -Wpedantic -Werror` and passed individually in Debug (`-O0 -g`) and Release (`-O2 -DNDEBUG`). The full CTest suite was not rerun after these USB test-only edits. Sanitizers and hardware were not run.
