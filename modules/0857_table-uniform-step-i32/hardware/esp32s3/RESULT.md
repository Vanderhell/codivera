# ESP32-S3 result: rm_table_uniform_step_i32

## Status and purpose

**SPECIALIZED**; retained as an isolated experiment. Determines whether an int32 table forms an arithmetic progression and returns its unsigned step.

**Category:** calibration table compression / uniform-grid validation.

## Contract exercised

For at least two readable values, return true and the common gap `d` exactly when values are nondecreasing and every adjacent mathematical difference equals `d`. Two nondecreasing values always qualify; a constant sequence has step zero. Null input, count below two, null output, descending order, or nonuniform gaps returns false and preserves output. A full-domain gap is `UINT32_MAX`, computed without signed overflow.

## Device and test evidence

- RoundMath ESP32-S3 Dongle v0.2, COM36, Xtensa LX7 at 240 MHz; Arduino ESP32 core 3.3.10; firmware compiled, flashed, and verified.
- **1,270** device outputs matched an independent Python integer oracle: uniform sequences, constant and two-point cases, deliberately changed gaps, reversed adjacent entries, and 500 seeded arbitrary full-width tables. Included `INT32_MIN` to `INT32_MAX` with step `UINT32_MAX`; invalid inputs preserved the output sentinel.
- Strict host GCC regression passed **137,249 exhaustive arrays** over alphabet [-3,3], lengths 2..6; 100,000 seeded full-width sorted arrays; and 100,000 arbitrary arrays. Separate strict host smoke checked full-domain, zero and nonzero steps, nonuniform, descending, and invalid inputs.
- Stateless; long-run state testing does not apply. ASan/UBSan unavailable because MinGW runtime libraries are absent.

## Measured cost

- ESP32-S3 full scan of 256 values averaged **3,868 cycles** (~16.1 µs at 240 MHz), across 1,000 scans. A nonuniform table may fail earlier.
- Xtensa GCC `-Os`: `.text` **84 B**, `.data`/`.bss` **0 B**, reported stack **32 B**. No heap or mutable state.
- Complete Arduino image: **310,064 B** flash; globals **22,184 B**; **352,636 B** free heap at startup. Totals include Arduino runtime and serial harness.

## Embedded usefulness

**Useful when:** a loaded calibration or lookup table may be replaced with `start + index*step` after a one-time check, reducing stored data or making indexing predictable. The caller must still validate arithmetic range when generating values or converting measurements to indices.

**Not useful when:** the table is fixed trusted ROM; it is checked per sample; values are not actually consumed as a regular grid; or table storage is not a meaningful cost. For a one-off table, a local loop is equally simple. The check does not perform compression or create a safe input-to-index mapping.

## Alternatives, redundancy and limitations

Order validation and min/max gap scans do not establish equal gaps. Comparing minimum and maximum spacing can test uniformity too, but requires two scans unless combined. This helper checks the distinct equal-adjacent-gap contract in one pass. Caller must guarantee table extent; uniformity alone does not establish measurement accuracy.
