# ESP32-S3 device results

## Target and build

- ESP32-S3 dongle revision v0.2, CPU 240 MHz, Arduino-ESP32 core 3.3.10.
- Isolated SPI setup conversion built into an ESP-IDF USB Serial/JTAG harness; no production integration.
- Arduino reports 278,511 B program storage and 21,436 B global RAM; application binary 278,656 B.
- Cycle counts enclose only the conversion call.

## Oracle and results

The independent Python oracle uses arbitrary-precision `setup_ns * timer_hz`, divides by 1,000,000,000, rounds up on any remainder, then checks uint32 representability. The first device run exhausted the full grid `setup_ns=0..1000`, `timer_hz=1..1000` (1,001,000 pairs), plus 20,000 seeded full-width tuples and directed cases. Two additional seeds each ran 20,000 seeded full-width tuples and the directed cases.

| Seed | Coverage | Calls | Mismatches | Mean call time | Maximum cycles |
|---:|---|---:|---:|---:|---:|
| 0x3068A11 | Exhaustive grid + seeded | 1,021,005 | 0 | 0.98498 µs | 7,179 |
| 0x3068A12 | Seeded full-width | 20,005 | 0 | 1.46417 µs | 4,749 |
| 0x3068A13 | Seeded full-width | 20,005 | 0 | 1.46981 µs | 6,547 |

Total: 1,061,015 device calls and zero mismatches. Directed cases include zero timer frequency, exact tick boundaries, the 80 ns/80 MHz case (7 ticks), and a uint32 output-overflow case. Failure preserves the output sentinel.
