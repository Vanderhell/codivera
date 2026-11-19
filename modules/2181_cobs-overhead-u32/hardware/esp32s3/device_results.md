# ESP32-S3 device results: `rm_cobs_overhead_u32`

## Device and method

- Board: ESP32-S3 revision v0.2, Arduino ESP32 core 3.3.10, CPU at 240 MHz; USB Serial/JTAG on COM36.
- Implementation: isolated candidate C source compiled into a device harness.
- Independent oracle: Python quotient/remainder block count, `n // 254 + (1 if n % 254 else 0)`, with the empty input defined as one code byte.
- Cases per run: all lengths 0 through 100,000, critical block boundaries (including exact 254-byte multiples), uint32 upper endpoints, and 20,000 seeded random uint32 lengths.

## Results

| Run | Cases | Mismatches | Mean call time | Maximum observed cycles |
|---:|---:|---:|---:|---:|
| 1 | 120,014 | 0 | 0.10059 µs | 1,102 |
| 2 | 120,014 | 0 | 0.10055 µs | 1,102 |
| 3 | 120,014 | 0 | 0.10044 µs | 1,102 |
| Total | 360,042 | 0 | — | — |

All runs matched the independent oracle. Maximum observed cycles are not a formal WCET guarantee.

## Footprint

The complete serial harness used 278,379 bytes flash and 21,436 bytes global RAM. These totals include Arduino and serial harness code, not isolated primitive cost.

## Purpose and category

Category: communication framing / buffer sizing. Computes the worst-case standard COBS code-byte overhead for a payload length, excluding any delimiter. It helps reserve a transmit buffer before payload contents are available. The helper is specialized to standard 254-byte COBS blocks.

## Limitations

Only lengths 0..100,000 were enumerated; upper-domain values were sampled at boundaries and randomly. The contract does not cover COBS variants or delimiters, and the timing sample does not establish WCET.
