# ESP32-S3 device results: `rm_rll_violation_count_u32`

## Device and method

- ESP32-S3 revision v0.2, Arduino ESP32 core 3.3.10, 240 MHz; USB Serial/JTAG on COM36.
- Tested isolated C implementation.
- Independent Python oracle enumerates set-bit positions and checks each adjacent-one zero gap against inclusive `[d,k]`; invalid `d >= k` and null output preserve the sentinel.
- Each run covers every low-12-bit word for four bound pairs (16,384 cases), 10,000 seeded full-width words and bounds, plus directed all-zero/all-one, endpoint, extreme-bound, and invalid-pointer cases.

## Results

| Run | Cases | Mismatches | Mean call time | Maximum observed cycles |
|---:|---:|---:|---:|---:|
| 1 | 26,393 | 0 | 0.96697 µs | 1,432 |
| 2 | 26,393 | 0 | 0.96391 µs | 1,416 |
| 3 | 26,393 | 0 | 0.96362 µs | 1,416 |
| Total | 79,179 | 0 | — | — |

All results matched. Maximum observed cycles are not a formal WCET guarantee.

## Footprint

The full Arduino serial harness compiled to 278,507 bytes flash and 21,436 bytes global RAM. These totals include the harness and runtime, not isolated function cost.

## Purpose and category

Category: constrained coding / RLL diagnostics. Counts adjacent-one gaps in a 32-bit word that fall outside an inclusive `(d,k)` zero-gap constraint. Useful for codeword diagnostics or error telemetry where a violation count is needed.

## Limitations

Only fixed 32-bit words are modeled; leading/trailing zeros and gaps across calls are excluded. The test exhausts low 12-bit patterns for representative bounds, with seeded full-width words, rather than all 2^32 words. Timing is harness-dependent and does not establish WCET.
