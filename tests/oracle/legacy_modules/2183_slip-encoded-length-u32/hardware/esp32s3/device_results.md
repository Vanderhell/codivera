# ESP32-S3 device results: `rm_slip_encoded_length_u32`

## Device and method

- ESP32-S3 revision v0.2, Arduino ESP32 core 3.3.10, 240 MHz; USB Serial/JTAG on COM36.
- Tested isolated C implementation in the serial harness.
- Independent Python arbitrary-precision oracle evaluates `2*n+1`, checks uint32 representability, and requires the output sentinel unchanged on overflow or null output.
- Each run includes every length 0..100,000, critical small and uint32 overflow boundaries, plus 20,000 seeded uint32 lengths with periodic null-output tests.

## Results

| Run | Cases | Mismatches | Mean call time | Maximum observed cycles |
|---:|---:|---:|---:|---:|
| 1 | 120,013 | 0 | 0.08424 µs | 1,097 |
| 2 | 120,013 | 0 | 0.08461 µs | 1,097 |
| 3 | 120,013 | 0 | 0.08411 µs | 1,097 |
| Total | 360,039 | 0 | — | — |

The maximum-fitting payload (2,147,483,647) and first overflowing payload (2,147,483,648) behaved as specified. Maximum observed cycles are not a formal WCET bound.

## Footprint

The full Arduino serial harness compiled to 278,379 bytes flash and 21,436 bytes global RAM; these figures include the harness and runtime.

## Purpose and category

Category: serial protocol framing / buffer sizing. Computes the worst-case capacity for classic SLIP payload escaping plus one trailing END byte, without an initial flush delimiter. It is useful for fixed transmit buffers when a payload cannot be scanned before allocation.

## Limitations

The full uint32 domain was not enumerated; lengths through 100,000, overflow boundaries, and seeded upper-domain samples were checked. The returned value is a bound, not content-exact length. Optional leading END, CRC, metadata, and SLIP variants are excluded. Timing does not establish WCET.
