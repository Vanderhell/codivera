# Codivera audit register

## Scope and status

The public install tree contains 96 callable APIs in 97 self-contained headers (the extra header defines the public `codivera_cpx_q` value type). The implementation tree has 96 translation units. Public function symbols use the `codivera_` namespace. The legacy `pc_` entry points are not installed or exported by the product target.

The migration preserved production function bodies while moving the APIs to descriptive source and header paths. No production algorithm change is intended. Some APIs still retain historical suffixes pending naming cleanup; those suffixes alone do not describe the original validation state. Original validation evidence remains in the preserved oracle records.

## Test evidence

- Added `tests/protocol_validation_differential.c` to provide maintained direct tests in addition to preserved module tests for five protocol APIs. GCC 16.1.0 strict C99 Debug and Release on the current revision: **275/275 CTest PASS** in each configuration, including all preserved module oracles. The program performs 100,000 deterministic cases for I2C address validation, LIN/OneWire pulse windows and SPI setup tick conversion; OneWire CRC is checked exhaustively for all 65,536 state/byte pairs, against the CRC-8/MAXIM-DOW `123456789` check value `0xA1`, and invalid inputs preserve the output.
- Clang 22.1.8 Windows GNU UBSan trap instrumentation was compiled and executed for this maintained test and its five implementation units: PASS. This is targeted instrumentation, not a complete-library sanitizer run. ASan was not run because the Clang GNU target runtime is unavailable; GCC UBSan could not link because `libubsan` is absent.

- All 96 callable symbols have a located direct call in the combined maintained and preserved module test-source inventory.
- Eight newly added direct test programs cover APIs that lacked a call in both prior test groups.
- GCC 16.1.0, strict-warning Debug and Release build and CTest: **274/274 PASS** in each configuration on the namespaced source tree.
- Following relocation of preserved module packages to `tests/oracle/legacy_modules/`, GCC 16.1.0 Debug and Release: **274/274 CTest PASS** in each configuration; preserved module source checks build in both.
- Following that relocation, MSVC 19.42.34444.0 Debug and Release: **272/272 CTest PASS** in each configuration; the two `__int128`-dependent tests are unsupported and omitted. Preserved module source checks build in both configurations. A short build path was used to stay below Windows' traditional object-path limit.
- Following that relocation, ClangCL 19.1.5 Debug and Release: **272/272 CTest PASS** in each configuration; the two `__int128`-dependent tests are unsupported and omitted. Preserved module source checks build in both configurations.
- Installed CMake package consumer: **1/1 PASS** with GCC 16.1.0, Release, after installing to a temporary prefix and using the exported `Codivera::Codivera` target.
- CMake compiles each public C header independently and one C++98 translation unit including all 97 public headers.
- The build also compiles preserved module implementation sources and runs their preserved test programs against the namespaced product library.
- Earlier Linux Clang, sanitizer, installed-package, and remote CI evidence is recorded in `TESTING.md`; current-source CI run `46377935390` is blocked by account billing/spending limit before any job step, and GCC sanitizers have not been rerun after the archive relocation.

Direct-call inventory proves a function call is present; it does not by itself establish independent oracle quality, complete semantic coverage, or code coverage. Those remain separate review requirements.

## Open work

- Review every API contract against implementation, original oracle, edge cases, and error behavior; the current header index is not a substitute for that audit.
- Complete the per-API contract/oracle review; build and sanitizer success do not replace this review.
- Verify installation and external package consumption; do not infer this from an in-tree build.
- Finish ownership reconciliation and preserved-oracle accounting against the internal master inventory.
- Hardware-level per-API execution and isolated footprint measurements remain pending unless newly recorded in `PERFORMANCE.md`.

## Defects

No production correctness defect has been confirmed in this productization pass. The first remote CI run exposed test-build portability issues that local Windows builds did not: one preserved oracle relied on a transitive declaration of `size_t`, and compatibility headers for the historical A/μ-law and UDP source snapshots did not yet map renamed headers/constants. The test snapshot generator now explicitly includes `<stddef.h>`, and the test-only compatibility headers map to the product headers. The optional `__int128` oracle receives only a pedantic-warning exception; production targets retain strict ISO C99 warnings. These were test/build integration defects, not production algorithm defects. The corrected commit `43de799` passed all 9/9 jobs in remote workflow [45673243871](https://github.com/Vanderhell/codivera/actions/runs/45673243871).
