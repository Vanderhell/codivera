# ESP32-S3 device validation

- Board: ESP32-S3 rev v0.2, USB-Serial/JTAG, COM36, 240 MHz; Arduino ESP32 core 3.3.10.
- Flash/RAM: sketch 278,535 bytes flash and 21,436 bytes global RAM, including serial harness.
- Oracle: independent Python arbitrary-precision digit-list decoding, numeric clamp, and repacking; invalid BCD, inverted bounds, and null output must fail transactionally.
- Coverage per run: 107,543 cases: directed endpoint/equal/inverted/invalid cases, 65,536 exhaustive input words, 30,000 seeded valid triples, and 12,000 arbitrary triples.
- Results: three runs, 322,629 cases, zero mismatches.
- Timing at 240 MHz: mean 0.43854, 0.43811, 0.43768 µs/call; maximum observed 1,305–1,306 cycles. Observed maxima are not WCET bounds.
- Stability: identical seeded vectors passed on all runs; primitive is stateless.
- Use: clamp unsigned packed BCD meter/configuration values that stay in BCD representation.
- Limit: fixed-width unsigned BCD only; larger stack/cost than scalar clamp, and the full sketch footprint is not the incremental function cost.
