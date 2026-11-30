# ESP32-S3 device results: `rm_store_be32_u32`

## Device and method

- Board: ESP32-S3, silicon revision v0.2, Arduino ESP32 core 3.3.10, CPU fixed at 240 MHz.
- Interface: USB Serial/JTAG, COM36.
- Tested implementation: production `src/rm_store_be32_u32.c` compiled into a minimal serial test harness.
- Independent oracle: Python `int.to_bytes(4, "big")`; verifier also checks return status and all six buffer bytes, including untouched suffix bytes.
- Deterministic test corpus per run: 7 directed cases, six pairwise byte-position sweeps (65,536 patterns per pair), and 30,000 seeded random values/buffers/lengths. Invalid null and short-span calls check no mutation.

## Results

| Run | Cases | Mismatches | Mean call time | Maximum observed cycles |
|---:|---:|---:|---:|---:|
| 1 | 423,223 | 0 | 0.34691 µs | 1,162 |
| 2 | 423,223 | 0 | 0.34725 µs | 1,162 |
| 3 | 423,223 | 0 | 0.34725 µs | 1,162 |
| Total | 1,269,669 | 0 | — | — |

The primitive passed all three complete runs, with three distinct deterministic seeds. The maximum is the largest observed measurement, not a formal worst-case execution-time bound. The harness measures the call using the ESP32 cycle counter.

## Footprint

Arduino compile reported 278,411 bytes flash and 21,436 bytes global RAM for the complete serial harness and linked runtime. These totals are harness-level figures, not an isolated size measurement of this function.

## Purpose and category

Category: binary serialization / byte-order conversion. It stores a 32-bit unsigned value in a caller-provided big-endian byte span, preserving bytes after the first four. It is useful for network packet fields, persistent records, and device protocols with a specified big-endian representation.

## Limitations

Testing covers the enumerated pairwise corpus and seeded samples, not all 2^32 values. The caller remains responsible for actual buffer allocation extent. Device timing depends on build and harness conditions; this result does not establish WCET or atomicity.
