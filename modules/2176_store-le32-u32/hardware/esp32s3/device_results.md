# ESP32-S3 device results: `rm_store_le32_u32`

## Device and method

- Board: ESP32-S3 revision v0.2, Arduino ESP32 core 3.3.10, CPU at 240 MHz.
- Interface: USB Serial/JTAG, COM36.
- Tested implementation: production `src/rm_store_le32_u32.c` compiled into a serial test harness.
- Independent oracle: Python `int.to_bytes(4, "little")`; verifier checks return status and all six bytes, including untouched suffix bytes.
- Deterministic corpus per run: 7 directed cases, six pairwise byte-position sweeps (65,536 patterns per pair), and 30,000 seeded random values/buffers/lengths. Null and short-span calls verify failure without mutation.

## Results

| Run | Cases | Mismatches | Mean call time | Maximum observed cycles |
|---:|---:|---:|---:|---:|
| 1 | 423,223 | 0 | 0.34723 µs | 1,162 |
| 2 | 423,223 | 0 | 0.34715 µs | 1,162 |
| 3 | 423,223 | 0 | 0.34705 µs | 1,165 |
| Total | 1,269,669 | 0 | — | — |

All runs passed with distinct deterministic seeds. The largest cycle count is the maximum observed sample, not a formal WCET bound. Timing uses the ESP32 cycle counter around the API call.

## Footprint

The complete Arduino serial harness compiled to 278,411 bytes flash and 21,436 bytes global RAM. These are harness-level totals, not isolated function size.

## Purpose and category

Category: binary serialization / byte-order conversion. Stores any 32-bit unsigned value in a caller-provided little-endian span and preserves bytes after the first four. Useful for protocol frames, storage records, and device formats specifying little-endian fields.

## Limitations

The cases are exhaustive only for the pairwise byte-position corpus, plus directed and seeded samples; they do not enumerate the complete 32-bit domain. The caller must ensure the actual allocation is writable. Timing does not establish WCET or atomicity.
