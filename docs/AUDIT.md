# Audit summary

## Public API

The installed library provides 96 callable C99 functions under include/codivera/, plus the codivera_cpx_q public value type. Production source files are maintained as independent operation units. The CMake package exports Codivera::Codivera.

## Host and targeted validation

- GCC 16.1.0 strict C99 Debug and Release: 275/275 CTest PASS each on the protocol-test revision.
- MSVC 19.42.34444 and ClangCL 19.1.5 Debug/Release: 272/272 PASS each on the preceding test revision; two optional wide-integer tests are unavailable on those configurations.
- MSVC Debug direct tests for the four updated G.711 conversion APIs: 4/4 PASS.
- Clang 22.1.8 UBSan trap instrumentation passed for the protocol differential test and five implementation units. This is targeted instrumentation, not a whole-library sanitizer result.
- Installed-package C consumer: 1/1 PASS.

The test sources contain direct calls for all 96 public APIs. Direct-call presence does not establish full semantic coverage.

## Remaining limits

ASan and whole-library UBSan: NOT RUN for the current full source tree. ESP32-S3 API validation: HW NOT VERIFIED. Per-operation timing and isolated flash, static RAM, and stack: NOT MEASURED. Complete independent contract review remains in progress.