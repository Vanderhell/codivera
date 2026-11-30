# ESP32-S3 device validation — rm_gnss_tow_delta_u32

Board: ESP32-S3 v0.2 at 240 MHz, USB Serial/JTAG (COM36); Arduino ESP32 core 3.3.10.

Compiled and uploaded the isolated implementation. Arduino reports 278,403 bytes program storage and 21,436 bytes global/static RAM. The harness returns the forward week-ring delta and measures the complete normalization/subtraction operation.

## Differential test

Three deterministic runs were checked against Python arbitrary-precision `(to-from) % 604800`. Each run exhaustively covers 65,536 reduced-ring pairs, eight directed same-time/week-seam/full-width cases, and 25,000 seeded full-uint32 pairs.

| Seed | Cases | Mismatches | Mean cycles/call | Maximum observed cycles |
|---|---:|---:|---:|---:|
| 0x3742c0de | 90,544 | 0 | 43.00 | 4,307 |
| 0x3742c0df | 90,544 | 0 | 32.53 | 3,624 |
| 0x3742c0e0 | 90,544 | 0 | 41.19 | 4,304 |
| Total | 271,632 | 0 | — | 4,307 |

Mean latency was 0.135–0.179 microseconds at 240 MHz. Maximum observed is not a WCET guarantee. All deltas were in `[0,604799]` and matched the big-integer oracle.

## Embedded use

Useful when firmware compares integer seconds-of-week across the weekly seam and needs forward elapsed time for telemetry or schedules. It is stateless and bounded, but normalizes both values and therefore costs more than a conditional subtraction when both are already canonical. It discards whole-week count and is not a signed shortest delta. Do not pass milliseconds, fractional seconds, raw satellite epoch fields, or monotonic 2^32 timer values; use a unit-specific helper for those domains.
