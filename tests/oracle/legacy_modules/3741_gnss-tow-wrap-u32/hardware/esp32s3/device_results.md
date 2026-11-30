# ESP32-S3 device validation — rm_gnss_tow_wrap_u32

Board: ESP32-S3 v0.2 at 240 MHz, USB Serial/JTAG (COM36); Arduino ESP32 core 3.3.10.

The isolated C implementation was compiled and uploaded. Arduino reports 278,379 bytes program storage and 21,436 bytes global/static RAM. The binary harness measures constant-week modulo and returns the normalized seconds plus cycle count.

## Differential test

Three deterministic runs were checked against Python arbitrary-precision `% 604800`. Each run includes all 65,536 uint16 inputs, nine week/endpoint boundaries, and 25,000 seeded full-uint32 values. This MCU sweep complements the host evidence, which exhaustively covered the complete 604,800-residue week period.

| Seed | Cases | Mismatches | Mean cycles/call | Maximum observed cycles |
|---|---:|---:|---:|---:|
| 0x3741c0de | 90,545 | 0 | 27.15 | 4,142 |
| 0x3741c0df | 90,545 | 0 | 28.08 | 4,337 |
| 0x3741c0e0 | 90,545 | 0 | 26.32 | 4,337 |
| Total | 271,635 | 0 | — | 4,337 |

Mean latency was 0.110–0.117 microseconds at 240 MHz. Maximum observed is not a WCET guarantee. Every result stayed in `[0,604799]` and matched the independent oracle.

## Embedded use

Useful at a GNSS protocol boundary when a receiver provides integer seconds-of-week outside the canonical week and a named fixed period prevents unit/modulus confusion. The function has no allocation or state; compiler lowering of constant modulo determines exact target cost. It is unnecessary for already-canonical input and must not be used on subsecond ticks, GPS 1.5-second epoch counters, or absolute week timestamps. A local `% 604800` is equally suitable for a one-off operation.
