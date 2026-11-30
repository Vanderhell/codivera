# ESP32-S3 device results: `rm_cobs_encoded_length_u32`

## Device and method

- ESP32-S3 revision v0.2, Arduino ESP32 core 3.3.10, 240 MHz; USB Serial/JTAG on COM36.
- Tested isolated C implementation from this candidate in the device harness.
- Independent Python oracle computes overhead by quotient/remainder and checks `payload + overhead <= UINT32_MAX`; null output is modeled and verifies the output sentinel remains unchanged.
- Each run covers all lengths 0..100,000, exact COBS block boundaries, the maximum fitting payload and neighboring overflow values, plus 20,000 seeded uint32 lengths with null-output cases.

## Results

| Run | Cases | Mismatches | Mean call time | Maximum observed cycles |
|---:|---:|---:|---:|---:|
| 1 | 120,016 | 0 | 0.14670 µs | 1,113 |
| 2 | 120,016 | 0 | 0.14651 µs | 1,113 |
| 3 | 120,016 | 0 | 0.14621 µs | 1,113 |
| Total | 360,048 | 0 | — | — |

All results matched, including the transition at payload length 4,278,124,286 where the encoded length still fits uint32 and the next length overflows. The observed maximum is not a formal WCET guarantee.

## Footprint

Complete Arduino serial harness: 278,411 bytes flash and 21,436 bytes global RAM. This does not isolate primitive size.

## Purpose and category

Category: communication framing / buffer sizing. Returns the maximum standard COBS code length for a payload, excluding the delimiter, and rejects a length whose capacity bound cannot fit uint32. Useful when reserving a fixed output buffer before a payload is encoded.

## Limitations

Lengths 0..100,000 were enumerated; large-domain values were checked at overflow boundaries and through seeded samples. It reports a worst-case capacity, not content-exact encoded size, and does not cover protocol variants. Device timing does not establish WCET.
