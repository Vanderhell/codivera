# Testing

## Run the test suite

```sh
cmake -S . -B build -DCODIVERA_BUILD_TESTS=ON -DCODIVERA_STRICT_WARNINGS=ON -DCMAKE_BUILD_TYPE=Debug
cmake --build build --config Debug
ctest --test-dir build -C Debug --output-on-failure
```

Use a separate build directory with CMAKE_BUILD_TYPE=Release. Test checks remain active in both configurations. Optional wide-integer reference tests are built when supported by the selected compiler.

## Recorded results

| Compiler | Debug | Release | Scope |
|---|---:|---:|---|
| GCC 16.1.0 | 275/275 PASS | 275/275 PASS | Protocol-test revision |
| MSVC 19.42.34444 | 272/272 PASS | 272/272 PASS | Preceding full-suite revision |
| ClangCL 19.1.5 | 272/272 PASS | 272/272 PASS | Preceding full-suite revision |

The protocol differential test runs 100,000 deterministic cases for applicable range and conversion APIs and exhaustively checks the CRC-8 state/byte domain. The test corpus includes invalid inputs and output-preservation checks where applicable. These results are not exhaustive over the full input domains of all APIs.

The updated four G.711 conversion tests passed 4/4 with MSVC Debug. Targeted Clang UBSan trap instrumentation passed for the protocol differential test and its implementation units. Full-library ASan/UBSan: NOT RUN. ESP32-S3 API validation: HW NOT VERIFIED. Per-operation cycles and isolated memory: NOT MEASURED.