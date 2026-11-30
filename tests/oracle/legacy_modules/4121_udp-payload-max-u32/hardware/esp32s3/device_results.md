# ESP32-S3 device validation: `rm_udp_payload_max_u32`

## Device and build

- ESP32-S3 v0.2, USB Serial/JTAG, 240 MHz, Arduino ESP32 core 3.3.10.
- Isolated SPECIALIZED implementation; firmware image 278,555 bytes and static RAM 21,436 bytes.

## Tests and measurements

Three runs each tested 100,014 cases (300,042 total): IPv4 and IPv6 minima, exact header fits, undersized MTUs, header validity, UDP length caps, invalid versions, null output, and 100,000 seeded combinations per run. The independent Python oracle used the documented IP packet and UDP length caps. Zero mismatches; failures preserved the sentinel.

| Run | Cases | Mismatches | Mean cycles/call | Max observed cycles |
|---:|---:|---:|---:|---:|
| 1 | 100,014 | 0 | 45.87 | 4,435 |
| 2 | 100,014 | 0 | 47.19 | 4,684 |
| 3 | 100,014 | 0 | 47.25 | 4,456 |

Mean cost is approximately 0.191–0.197 microseconds at 240 MHz. Maximums are observed samples, not WCET bounds.

## Use and category

Category: communications / UDP packet sizing. Useful in packet builders and MTU-aware send paths that need the maximum data payload without IP fragmentation or IPv6 jumbograms. The caller must supply the complete IP header chain and separately manage path MTU, fragmentation policy, and socket/controller limits; retain the SPECIALIZED scope.
