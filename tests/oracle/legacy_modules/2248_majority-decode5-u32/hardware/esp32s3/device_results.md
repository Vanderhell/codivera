# ESP32-S3 device results: `rm_majority_decode5_u32`

## Device and method

- ESP32-S3 revision v0.2, Arduino ESP32 core 3.3.10, 240 MHz; USB Serial/JTAG on COM36.
- Tested isolated candidate implementation.
- Independent Python oracle scans each bit position and counts the five input bits, selecting one at a threshold of three; it does not reuse the factored production identity.
- Each run covers all 32 one-bit truth patterns at all 32 positions, directed consensus/fault patterns, and 25,000 seeded full-width five-tuples.

## Results

| Run | Cases | Mismatches | Mean call time | Maximum observed cycles |
|---:|---:|---:|---:|---:|
| 1 | 26,028 | 0 | 0.11732 µs | 1,106 |
| 2 | 26,028 | 0 | 0.11739 µs | 1,105 |
| 3 | 26,028 | 0 | 0.11688 µs | 1,106 |
| Total | 78,084 | 0 | — | — |

All outputs matched. Maximum observed cycles are not a formal WCET guarantee.

## Footprint

Complete Arduino serial harness: 278,447 bytes flash and 21,436 bytes global RAM. This does not isolate function size.

## Purpose and category

Category: fault tolerance / bitwise voting. Returns the per-bit majority among five redundant 32-bit replicas, tolerating two faulty inputs at each bit position. Useful only where fivefold modular redundancy is deliberately used in safety or high-availability firmware.

## Limitations

It is not a numeric median, does not report disagreement or identify faulty replicas, and assumes all inputs represent the same logical word. Five-way redundancy is niche. Device sampling does not exhaust the full 160-bit input space, and timing is not a WCET bound.
