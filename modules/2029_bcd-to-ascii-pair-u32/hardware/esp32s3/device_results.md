# ESP32-S3 device validation

- Board: ESP32-S3 rev v0.2, USB-Serial/JTAG, COM36, 240 MHz; Arduino ESP32 core 3.3.10.
- Flash/RAM: test sketch 278,467 bytes flash and 21,436 bytes global RAM; includes protocol and harness.
- Oracle: independent Python extracts just the selected byte, checks its two nibbles, and constructs the ASCII pair. Invalid index, selected invalid nibble, or null output must preserve both output sentinel bytes.
- Coverage per run: 96,566 requests: directed cases, every possible byte pair at each of four pair positions, 65,536 low-word inputs with varying pair index, and 30,000 seeded random words/indices/null calls.
- Results: three runs, 289,698 requests, zero mismatches.
- Timing at 240 MHz: mean 0.17109, 0.17056, 0.17097 µs/call; maximum observed 1,120 cycles. Not a WCET bound.
- Stability: all deterministic streams passed; stateless function.
- Use: serial/display/packet formatting when a BCD word remains packed and exactly two digits are needed.
- Limitation: emits two bytes without a terminator, validates only the selected pair, and is limited to the specified nibble order. Full harness footprint is not primitive-only cost.
