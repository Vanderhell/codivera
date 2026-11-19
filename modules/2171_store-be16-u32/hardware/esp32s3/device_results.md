# ESP32-S3 device validation

- Board: ESP32-S3 rev v0.2, USB-Serial/JTAG, COM36, 240 MHz; Arduino ESP32 core 3.3.10.
- Implementation: production `src/rm_store_be16_u32.c` compiled into the harness.
- Flash/RAM: 278,447 bytes flash and 21,436 bytes global RAM including serial test code.
- Oracle: independent Python range check and big-endian byte construction; invalid value/length/null cases must preserve all four initialized output bytes, including bytes beyond the written span.
- Coverage per run: 95,542 cases: all 65,536 valid uint16 values, directed 0/1/65535/65536/UINT32_MAX, lengths 0–5, null buffer, and 30,000 seeded value/buffer combinations.
- Results: three runs, 286,626 calls, zero mismatches.
- Timing at 240 MHz: means 0.16782, 0.16732, 0.16745 µs/call; maximum observed 1,117–1,186 cycles, not a WCET bound.
- Stability: exhaustive valid domain and seeded invalid cases passed three times; trailing bytes retained unchanged.
- Use: serialize a bounded uint16 to a big-endian packet or register buffer.
- Limitation: values above UINT16_MAX are rejected rather than truncated; caller ensures writable span. Harness footprint is not incremental production cost.
