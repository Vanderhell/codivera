# ESP32-S3 device validation

- Board: ESP32-S3 rev v0.2, USB-Serial/JTAG, COM36, 240 MHz; Arduino ESP32 core 3.3.10.
- Implementation: production `src/rm_store_le16_u32.c` compiled into the harness.
- Flash/RAM: 278,447 bytes flash and 21,436 bytes global RAM including test harness.
- Oracle: independent Python uint16 range check and little-endian byte construction; verifies invalid-value/span/null failures preserve all output bytes and valid writes leave trailing bytes unchanged.
- Coverage per run: 95,542 cases including every uint16 value, overflow endpoints, lengths 0–5, null buffer, and 30,000 seeded value/buffer cases.
- Results: three runs, 286,626 calls, zero mismatches.
- Timing at 240 MHz: means 0.16755, 0.16796, 0.16731 µs/call; maximum observed 1,118–1,186 cycles, not a WCET bound.
- Stability: exhaustive valid values and deterministic failure cases passed three times.
- Use: serialize uint16 into a little-endian packet or register buffer.
- Limitation: rejects values above UINT16_MAX; caller provides a writable span. Harness footprint is not incremental production cost.
