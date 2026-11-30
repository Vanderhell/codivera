# ESP32-S3 device validation

## Target and firmware

- ESP32-S3 v0.2 at 240 MHz, native USB-Serial/JTAG COM36.
- Arduino-ESP32 core 3.3.10; `esp32:esp32:esp32s3`.
- Production `rm_cpx_symbol_distance_q` source linked to the serial harness.
- Build report: 278,735 bytes program storage; 21,436 bytes global RAM.

## Workload and oracle

Three deterministic seeds (0x3312c0de, 0x3312c0df, 0x3312c0e0), 183,573 cases each (550,719 total). Every run enumerated all point pairs in `[-8,8]^4` (83,521), the seven-value full-width endpoint matrix on one axis (49), directed maximum-diagonal/maximum-axis/null-output cases (3), and 100,000 seeded full-width int32 point pairs.

The independent Python oracle formed the exact arbitrary-precision squared distance, used `math.isqrt`, and applied the integer nearest-root threshold `N-r*r > r`. Null output was required to fail and preserve the sentinel. All cases passed on all runs with zero mismatches.

Mean primitive cost was 2,459.89–2,466.98 cycles (10.25–10.28 us at 240 MHz); maximum observed cost was 9,796 cycles (40.82 us). The cycle counter surrounds only the primitive call; serial transport and host oracle are excluded.

## Result

This confirms exact full-range endpoint arithmetic on the tested ESP32-S3 toolchain and board. Timings are device/configuration-specific and are not a substitute for a system-level deadline measurement.
