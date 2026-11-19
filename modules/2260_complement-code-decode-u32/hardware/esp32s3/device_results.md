# ESP32-S3 device results: `rm_complement_code_decode_u32`

## Device and method

- ESP32-S3 revision v0.2, Arduino ESP32 core 3.3.10, CPU 240 MHz; USB Serial/JTAG on COM36.
- Tested isolated candidate decoder.
- Independent Python oracle extracts low/high halfwords arithmetically, checks their sum is 0xFFFF, returns the low half, and verifies the caller sentinel remains unchanged on failure or null output.
- Each run checks every valid 16-bit payload encoding, all single-bit faults for 256 payloads, and 20,000 seeded arbitrary words plus boundary cases.

## Results

| Run | Cases | Mismatches | Mean call time | Maximum observed cycles |
|---:|---:|---:|---:|---:|
| 1 | 93,734 | 0 | 0.11693 µs | 1,106 |
| 2 | 93,734 | 0 | 0.11728 µs | 1,106 |
| 3 | 93,734 | 0 | 0.11714 µs | 1,106 |
| Total | 281,202 | 0 | — | — |

All decoded payloads, statuses, and failure sentinels matched. Maximum observed cycles are not a formal WCET guarantee.

## Footprint

Complete Arduino harness: 278,343 bytes flash and 21,436 bytes global RAM; not isolated function cost.

## Purpose and category

Category: compact redundancy / data integrity. Validates a 32-bit complement-pair record and returns the low-half payload. Useful for small stored settings or registers when the storage format explicitly defines the payload half and its complemented check half.

## Limitations

The output order is format-specific: swapping halves returns the complemented value. Correlated paired bit flips may still produce another valid codeword. Testing exhausts payload encodings but not all 2^32 input words. Timing does not establish WCET.
