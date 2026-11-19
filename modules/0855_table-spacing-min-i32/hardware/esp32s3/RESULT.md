# ESP32-S3 result: rm_table_spacing_min_i32

## Status and purpose

**SPECIALIZED**; isolated research implementation. Finds the smallest adjacent gap in a nondecreasing int32 table and rejects descending input.

**Category:** calibration table diagnostics / quantization resolution.

## Contract exercised

For `count >= 2`, return the minimum of mathematical differences `values[i]-values[i-1]` if all pairs are nondecreasing. Duplicate neighbors yield zero. Null input, count below two, null output, or descending input returns false and preserves output. The full-domain difference `INT32_MAX-INT32_MIN` is `UINT32_MAX`; unsigned subtraction after checking order handles this without signed overflow.

## Device and test evidence

- RoundMath ESP32-S3 Dongle v0.2, COM36, Xtensa LX7 at 240 MHz; Arduino ESP32 core 3.3.10; firmware compiled, flashed, and verified.
- **1,016** device results matched an independent Python integer oracle: sorted tables of lengths 2..256; perturbed inversion cases; 500 seeded arbitrary full-width tables; plus empty/singleton, duplicate, and full-range extreme vectors. Invalid inputs preserved the output sentinel.
- Strict host GCC regression passed **137,249 exhaustive arrays** over alphabet [-3,3], lengths 2..6; 100,000 seeded full-width sorted arrays; and 100,000 arbitrary arrays including invalid order. Separate strict host smoke checked `UINT32_MAX`, duplicates, inversion and invalid arguments.
- Stateless; long-run state testing does not apply. ASan/UBSan unavailable because MinGW runtime libraries are absent.

## Measured cost

- ESP32-S3 scan of 256 sorted values averaged **1,833 cycles** (~7.64 µs at 240 MHz), across 1,000 scans. An early inversion reduces runtime.
- Xtensa GCC `-Os`: `.text` **78 B**, `.data`/`.bss` **0 B**, reported stack **32 B**. No heap or mutable state.
- Complete Arduino image: **310,056 B** flash; globals **22,184 B**; **352,636 B** free heap at startup. Totals include Arduino runtime and serial harness.

## Embedded usefulness

**Useful when:** a calibration table is loaded and its tightest local code spacing is needed to set quantization or ADC thresholds, find duplicate knots, or diagnose resolution before deployment.

**Not useful when:** called per sample or before every search; cache this O(n) statistic at load time. It does not prove calibration accuracy or interpolation error. For only order validity, use #853; for occasional one-off diagnostics, a local loop is equally simple.

## Alternatives, redundancy and limitations

#853 validates nondecreasing order but does not return a spacing statistic; this candidate combines order checking with minimum-gap measurement. Largest-gap candidate #856 answers a different diagnostic. Caller must guarantee storage extent. It reports only adjacent minimum spacing, not global range or measurement accuracy.
