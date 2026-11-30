# ESP32-S3 device validation: `rm_tcpseq_sack_span_u32`

## Device and build

- ESP32-S3 v0.2, USB Serial/JTAG, 240 MHz, Arduino ESP32 core 3.3.10.
- Isolated SPECIALIZED implementation; firmware image 278,431 bytes, static RAM 21,436 bytes.

## Tests and measurements

Three runs checked 100,037 cases each (300,111 total): wraparound from sequence values near `UINT32_MAX`, differences 0, 1, 2, `2^31-1`, `2^31`, `2^31+1`, and `UINT32_MAX`, null outputs, and 100,000 seeded full-width modular spans per run. Python independently computed `(right-left) mod 2^32` and enforced `1..2^31-1`. All outputs matched and invalid calls preserved the sentinel.

| Run | Cases | Mismatches | Mean cycles/call | Max observed cycles |
|---:|---:|---:|---:|---:|
| 1 | 100,037 | 0 | 25.03 | 5,846 |
| 2 | 100,037 | 0 | 24.85 | 3,661 |
| 3 | 100,037 | 0 | 25.12 | 4,104 |

Mean cost was about 0.104–0.105 microseconds at 240 MHz. Maximums are observed samples, not WCET bounds.

## Use and category

Category: communications / TCP serial-number arithmetic. Useful when validating a non-empty SACK block span inside the TCP half-range ordering model. It does not validate block ordering relative to the active receive window, ACK state, or RFC protocol constraints; keep it in a TCP-specific layer, hence SPECIALIZED.
