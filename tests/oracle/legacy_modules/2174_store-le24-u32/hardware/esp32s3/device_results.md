# ESP32-S3 device validation

- Board: ESP32-S3 rev v0.2, USB-Serial/JTAG, COM36, 240 MHz; Arduino ESP32 core 3.3.10.
- Implementation: production `src/rm_store_le24_u32.c` compiled into the test harness.
- Flash/RAM: 278,455 bytes flash and 21,436 bytes global RAM including harness.
- Oracle: independent Python 24-bit range check and little-endian byte construction; checks transactional buffer preservation on failure and unchanged byte 3 on success.
- Coverage per run: 226,616 cases, including all pairwise combinations of three output bytes, 30,000 seeded values/buffers, bounds through UINT32_MAX, lengths 0–5 and null buffer.
- Results: three runs, 679,848 calls, zero mismatches.
- Timing at 240 MHz: means 0.17845, 0.17825, 0.17831 µs/call; maximum observed 1,121–1,190 cycles, not a WCET bound.
- Stability: repeated pairwise lane sweeps and randomized boundary/failure cases passed.
- Use: write a checked 24-bit integer into little-endian packet/register storage.
- Limitation: values above 0xFFFFFF fail; caller guarantees the writable span. Pairwise coverage does not enumerate all 2^24 values. Harness size is not incremental cost.
