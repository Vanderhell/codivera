# ESP32-S3 device results

## Target and build

- ESP32-S3 dongle revision v0.2, 240 MHz, Arduino-ESP32 core 3.3.10.
- Isolated USB 2.0 endpoint interval conversion in a USB Serial/JTAG harness.
- Arduino reports 278,623 B program storage and 21,436 B global RAM; application binary 278,768 B.
- Cycle count times only the conversion routine.

## Oracle and results

The independent oracle implements the USB 2.0 periodic endpoint cases by speed/type: low-speed interrupt, full-speed interrupt/isochronous, and high-speed interrupt/isochronous. It applies the exponent encoding only where specified and returns microseconds. Each run tested the full 5,120-case reduced domain (`speed=0..4`, `type=0..3`, `bInterval=0..255`), null-output and boundary cases, and 100,000 seeded uint32 triples.

| Seed | Calls | Mismatches | Mean call time | Maximum cycles |
|---:|---:|---:|---:|---:|
| 0x31231 | 105,123 | 0 | 0.14535 µs | 3,621 |
| 0x31232 | 105,123 | 0 | 0.14349 µs | 4,244 |
| 0x31233 | 105,123 | 0 | 0.14663 µs | 3,950 |

Total: 315,369 calls and zero mismatches. Descriptor parsing, max-packet-size rules, high-bandwidth transaction counts and bus utilization are outside this helper's contract.
