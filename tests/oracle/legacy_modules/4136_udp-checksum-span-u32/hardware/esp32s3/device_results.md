# ESP32-S3 device validation: `rm_udp_checksum_span_u32`

## Device and build

- ESP32-S3 v0.2, USB Serial/JTAG, 240 MHz, Arduino ESP32 core 3.3.10.
- Isolated implementation. Image: 278,807 bytes. Arduino reports 86,972 bytes static RAM; this includes the harness's 65,535-byte global datagram buffer and does not represent the primitive's production RAM cost.

## Tests and measurements

Three runs checked 236 datagrams each (708 total): IPv4/IPv6 minimum and maximum non-jumbogram lengths (including 65,515-byte IPv4 and 65,535-byte IPv6), even and odd spans, small random datagrams, invalid versions/lengths, malformed UDP Length fields, null output, and targeted inputs whose mathematical checksum is zero and therefore must encode as `0xffff`. The independent Python oracle separately constructs pseudo-headers, zeros the checksum field, pads odd bytes, folds carries, and complements. All results matched.

| Run | Cases | Mismatches | Mean cycles/call | Max observed cycles |
|---:|---:|---:|---:|---:|
| 1 | 236 | 0 | 6,388.68 | 494,401 |
| 2 | 236 | 0 | 6,407.39 | 494,395 |
| 3 | 236 | 0 | 6,411.22 | 494,391 |

Average cost across the mixed-size corpus was about 26.6 microseconds per call. The largest datagram cost about 2.06 milliseconds (roughly 494k cycles). These are measured samples, not WCET guarantees; cost scales with bytes covered.

## Use and category

Category: communications / UDP checksum. Useful as a deterministic software fallback when embedded packet builders need RFC 768 IPv4/IPv6 checksums and hardware offload is absent. It reads the whole datagram and uses a length-proportional loop; prefer NIC/stack offload where available, and keep this networking-specific helper SPECIALIZED.
