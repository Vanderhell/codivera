# ESP32-S3 result: rm_table_spacing_max_i32

## Status and purpose

**SPECIALIZED**; isolated research implementation. Finds the largest adjacent gap in a nondecreasing int32 table, rejecting descending input.

**Category:** calibration table diagnostics / sampling interval.

## Contract exercised

For `count >= 2`, return the maximum mathematical difference `values[i]-values[i-1]` if every adjacent pair is nondecreasing. Duplicate neighbors contribute zero. Null values, count below two, null output, or descending input returns false and preserves output. The ordered full-domain span is `UINT32_MAX`; checked uint32 subtraction avoids signed overflow.

## Device and test evidence

- RoundMath ESP32-S3 Dongle v0.2, COM36, Xtensa LX7 at 240 MHz; Arduino ESP32 core 3.3.10; firmware compiled, flashed, and verified.
- **1,016** device outputs matched an independent Python integer oracle: deterministic sorted tables of lengths 2..256, guaranteed inversion cases, 500 seeded arbitrary full-width tables, and empty/singleton, duplicate, and full-range endpoint vectors. Invalid input preserved the output sentinel.
- Strict host GCC regression passed **137,249 exhaustive arrays** over alphabet [-3,3], lengths 2..6; 100,000 seeded full-width sorted arrays; and 100,000 arbitrary arrays including invalid order. Separate strict host smoke covered `UINT32_MAX`, duplicate gaps, inversion and invalid arguments.
- Stateless; long-run state testing does not apply. ASan/UBSan unavailable because MinGW runtime libraries are absent.

## Measured cost

- ESP32-S3 scan of 256 sorted values averaged **1,831 cycles** (~7.63 µs at 240 MHz), across 1,000 scans. An early inversion returns sooner.
- Xtensa GCC `-Os`: `.text` **74 B**, `.data`/`.bss` **0 B**, reported stack **32 B**. No heap or mutable state.
- Complete Arduino image: **310,052 B** flash; globals **22,184 B**; **352,636 B** free heap at startup. Totals include Arduino runtime and serial harness.

## Embedded usefulness

**Useful when:** a loaded calibration axis or irregular lookup table needs its coarsest interval checked against a maximum allowed spacing before use. It can identify sparse regions that need additional calibration points.

**Not useful when:** run per sample or per lookup; cache the O(n) diagnostic at load time. It does not estimate interpolation error without a model. If both largest and smallest gaps are needed, combine them into one application pass to avoid two scans.

## Alternatives, redundancy and limitations

Minimum spacing #855 reports a different statistic; neither implies the other. A consumer needing both can compute both together. For one-off use, a local scan is equally simple. Caller must guarantee table extent and sortedness is required; the output alone does not describe global range or calibration quality.
