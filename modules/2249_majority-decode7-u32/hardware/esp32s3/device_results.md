# ESP32-S3 device results: `rm_majority_decode7_u32`

## Device and method

- ESP32-S3 revision v0.2, Arduino ESP32 core 3.3.10, fixed 240 MHz; USB Serial/JTAG on COM36.
- Tested isolated candidate implementation.
- Independent Python oracle counts the seven input bits at each of 32 positions and emits one when at least four are set; it does not mirror the carry-save Boolean implementation.
- Each run checks every one-bit truth pattern at every bit position (4,096 cases), directed full-word consensus/fault patterns, and 25,000 seeded full-width tuples.

## Results

| Run | Cases | Mismatches | Mean call time | Maximum observed cycles |
|---:|---:|---:|---:|---:|
| 1 | 29,100 | 0 | 0.16353 µs | 1,610 |
| 2 | 29,100 | 0 | 0.16287 µs | 1,081 |
| 3 | 29,100 | 0 | 0.16344 µs | 1,118 |
| Total | 87,300 | 0 | — | — |

All outputs matched. Maximum observed cycles are samples, not a formal WCET guarantee.

## Footprint

Complete Arduino serial harness: 278,491 bytes flash and 21,436 bytes global RAM; not isolated function cost.

## Purpose and category

Category: fault tolerance / bitwise voting. Returns the per-bit 4-of-7 majority among seven redundant words, tolerating three faulty inputs at each bit position. It is useful only in systems deliberately designed for sevenfold redundant voting.

## Limitations

It is not a numeric median, does not report disagreement or identify faulty channels, and assumes all seven values represent the same logical word. Sevenfold redundancy is a niche architecture. Full input-space exhaustion is impossible; device validation covers the complete one-bit threshold truth table and seeded words. Timing does not establish WCET.
