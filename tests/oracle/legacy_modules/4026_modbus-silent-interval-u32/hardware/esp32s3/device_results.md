# ESP32-S3 device validation: `rm_modbus_silent_interval_u32`

## Device and build

- Board: ESP32-S3 revision v0.2 on COM36, 240 MHz, 40 MHz crystal, 8 MiB PSRAM present (unused by this test).
- Toolchain: Arduino ESP32 core 3.3.10, `esp32:esp32:esp32s3`.
- Firmware image: 278,592 bytes; static RAM reported by Arduino: 21,436 bytes.
- Firmware invokes the production implementation. The host verifier computes expected outputs independently using Python integer ceiling arithmetic.

## Test and measured results

Four complete device runs each checked 65,541 calls (262,164 total): every baud from 0 through 65,535, null-output failures at 1, 19,200, 19,201 and `UINT32_MAX`, and non-null `UINT32_MAX`. Baud zero and null output had to return failure while preserving a sentinel. All other outputs were checked against the exact piecewise contract.

| Run | Calls | Mismatches | Mean cycles/call | Max observed cycles |
|---:|---:|---:|---:|---:|
| 1 | 65,541 | 0 | 38.46 | 4,446 |
| 2 | 65,541 | 0 | 39.73 | 4,358 |
| 3 | 65,541 | 0 | 39.67 | 4,637 |
| 4 | 65,541 | 0 | 39.78 | 6,647 |

Mean cost is about 0.166 microseconds per call at the configured 240 MHz. The maximum is an observed cycle-counter sample, not a WCET bound; interrupts and measurement/runtime overhead can inflate it. Repeated exhaustive-domain stability passed with zero mismatches.

## Use and category

Category: communications / Modbus RTU timing. Useful in a UART receive driver that derives the t3.5 end-of-frame timer threshold from the configured baud rate. Keep t1.5 handling, scheduler latency, and peripheral-specific timing policy in the protocol driver. For a fixed baud rate a compile-time constant is cheaper.

Disposition remains **ACCEPTED**: the helper provides a small, deterministic, stateless, integer-only contract not covered by the existing general UART frame-time helpers.
