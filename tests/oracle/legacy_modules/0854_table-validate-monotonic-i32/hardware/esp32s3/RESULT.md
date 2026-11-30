# ESP32-S3 result: rm_table_validate_monotonic_i32

## Status and purpose

**SPECIALIZED**; retained as an isolated experiment. Checks strict ascending order for int32 keys, rejecting duplicates.

**Category:** strict table validation / unique-key precondition.

## Contract exercised

Returns true exactly when `values[i-1] < values[i]` for each `1 <= i < count`. Empty and singleton tables pass vacuously; null with nonzero count returns false. The caller guarantees readable extent for non-null input.

## Device and test evidence

- RoundMath ESP32-S3 Dongle v0.2, COM36, Xtensa LX7 at 240 MHz; Arduino ESP32 core 3.3.10; firmware compiled, flashed, and verified.
- **1,269** device arrays matched an independent Python all-pairs strict-order oracle: lengths 0..256, full-width strictly increasing arrays, duplicate and inversion boundary cases, plus 500 seeded full-width arrays.
- Startup checked `(NULL,0)` accepted and `(NULL,1)` rejected. Strict host smoke also checked int32 extrema, duplicate and descending input.
- Strict host GCC regression passed **488,281 exhaustive arrays** over alphabet [-2,2], lengths 0..8, and 100,000 seeded full-width arrays up to length 128, using a distinct O(n²) all-pairs oracle. ASan/UBSan unavailable because MinGW runtime libraries are absent.
- Stateless; long-run state testing does not apply. Existing host benchmark measured 20 scans of one million values.

## Measured cost

- ESP32-S3 full scan of 256 strictly increasing values averaged **3,100 cycles** (~12.9 µs at 240 MHz), across 1,000 scans. Duplicates or inversions may return sooner.
- Xtensa GCC `-Os`: `.text` **44 B**, `.data`/`.bss` **0 B**, reported stack **32 B**. No heap or mutable state.
- Complete Arduino image: **309,864 B** flash; globals **22,184 B**; **352,636 B** free heap at startup. Totals include Arduino runtime and serial harness.

## Embedded usefulness

**Useful when:** loaded calibration axes or unique identifiers require strictly increasing keys before interpolation or indexed search. A single scan validates uniqueness and ordering together.

**Not useful when:** duplicates are valid; use the broader nondecreasing validator #853. Avoid rescanning trusted ROM before each lookup; validate once after import. This proves ordering only, not data integrity or pointer extent.

## Alternatives, redundancy and limitations

Candidate #853 allows duplicates and therefore does not establish this stricter contract. #853 plus a separate duplicate scan can provide the same guarantee in two passes; this single pass can be worthwhile when duplicates invalidate the consumer. A consumer-specific loop is equally small when this check is used once. “Monotonic” can mean nondecreasing in other APIs, so callers must rely on the documented strict definition. Boolean result does not distinguish invalid pointer from bad order.
