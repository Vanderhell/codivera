# ESP32-S3 device results: `rm_complement_code_validate_u32`

## Device and method

- ESP32-S3 revision v0.2, Arduino ESP32 core 3.3.10, fixed at 240 MHz; USB Serial/JTAG on COM36.
- Tested isolated candidate implementation.
- Independent Python oracle uses the arithmetic sum of the low/high uint16 halves, rather than the implementation's XOR comparison.
- Each run checks all 65,536 valid complement pairs, every single-bit corruption for the first 256 payload values (8,192 corruptions), directed boundaries, and 20,000 seeded arbitrary words.

## Results

| Run | Cases | Mismatches | Mean call time | Maximum observed cycles |
|---:|---:|---:|---:|---:|
| 1 | 93,734 | 0 | 0.11736 µs | 1,105 |
| 2 | 93,734 | 0 | 0.11704 µs | 1,105 |
| 3 | 93,734 | 0 | 0.11719 µs | 1,105 |
| Total | 281,202 | 0 | — | — |

All valid encodings and tested corruptions matched. Maximum observed cycles are not a formal WCET guarantee.

## Footprint

Complete serial harness: 278,359 bytes flash and 21,436 bytes global RAM, including Arduino runtime; not isolated function size.

## Purpose and category

Category: compact redundancy / data integrity. Validates a 32-bit word storing a 16-bit value and its bitwise complement. Useful for small persistent settings or registers where the representation detects any single-bit error.

## Limitations

Correlated flips in matching positions of both halves can preserve the complement relationship, so this is not a checksum or ECC. Device testing exhausts all payload encodings and samples single-bit corruption plus arbitrary words; it does not exhaust all 2^32 codewords. Timing does not establish WCET.
