# ESP32-S3 device results: `rm_escape_count_u32`

## Device and method

- ESP32-S3 revision v0.2, Arduino ESP32 core 3.3.10, fixed at 240 MHz; USB Serial/JTAG on COM36.
- Tested isolated C implementation.
- Independent Python oracle counts a byte when the corresponding bit in the 32-byte escape bitmap is set. It separately checks pointer validity and unchanged output sentinel on failure.
- Each run has 5,000 cases: every byte value with empty/full/patterned maps, empty spans, invalid pointer combinations, and seeded random maps and spans up to 256 bytes. Null data with zero length is treated as valid.

## Results

| Run | Cases | Mismatches | Mean call time | Maximum observed cycles |
|---:|---:|---:|---:|---:|
| 1 | 5,000 | 0 | 7.68569 µs | 5,466 |
| 2 | 5,000 | 0 | 7.68695 µs | 5,430 |
| 3 | 5,000 | 0 | 7.77799 µs | 5,466 |
| Total | 15,000 | 0 | — | — |

All cases matched the oracle. The mean reflects the distribution of lengths through 256 bytes; maximum observed cycles are not a formal WCET bound.

## Footprint

The complete serial harness used 278,471 bytes flash and 21,436 bytes global RAM. These include runtime and harness, not isolated function cost. Caller-owned bitmap size is 32 bytes.

## Purpose and category

Category: byte framing / bitmap membership. Counts payload bytes marked by a configurable 256-bit escape map. It is useful when a protocol's escape set is runtime-configurable and an exact expansion count is needed before writing output. Fixed protocol predicates or counting during encoding are often cheaper.

## Limitations

The device corpus uses spans up to 256 bytes; it cannot practically test a selected-byte count overflow beyond UINT32_MAX. The caller must provide a valid 32-byte map and valid data span. Timing varies with length and bitmap contents; it does not establish WCET.
