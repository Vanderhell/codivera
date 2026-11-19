# ESP32-S3 device validation

- Board: ESP32-S3 rev v0.2, USB-Serial/JTAG, COM36, 240 MHz; Arduino ESP32 core 3.3.10.
- Implementation: integrated production `src/rm_load_le24_u32.c`.
- Flash/RAM: 278,435 bytes flash and 21,436 bytes global RAM including harness.
- Oracle: independent Python `b0 + b1*256 + b2*65536`; verifies trailing-byte independence and sentinel preservation for invalid spans/pointers.
- Coverage per run: 226,616 requests with exhaustive pairwise combinations across the three byte positions, 30,000 seeded buffers, lengths 0–5, and null-pointer cases.
- Results: three runs, 679,848 calls, zero mismatches.
- Timing at 240 MHz: means 0.16609, 0.16599, 0.16594 µs/call; maximum observed 1,118 cycles, not a WCET bound.
- Stability: pairwise byte combinations and valid/invalid buffers passed on all runs.
- Use: parse a 24-bit little-endian field from bounded packet/register data.
- Limitation: only the first three bytes are consumed; caller guarantees readable span. Pairwise sweeps are not exhaustive over all 2^24 inputs. Harness footprint is not incremental cost.
