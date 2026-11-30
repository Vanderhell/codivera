# ESP32-S3 device validation: `rm_mqtt_remaining_length_bytes_u32`

## Device and build

- ESP32-S3 v0.2, USB Serial/JTAG, 240 MHz, Arduino ESP32 core 3.3.10.
- Isolated SPECIALIZED implementation; firmware image 278,431 bytes and static RAM 21,436 bytes.

## Tests and measurements

Three runs checked 100,021 values each (300,063 total), including every MQTT VBI width transition and adjacent values, the maximum legal value, over-limit uint32 inputs, null output, and 100,000 deterministic seeded legal/over-limit values per run. An independent Python `bit_length` oracle determined the canonical byte count. Zero mismatches.

| Run | Cases | Mismatches | Mean cycles/call | Max observed cycles |
|---:|---:|---:|---:|---:|
| 1 | 100,021 | 0 | 38.91 | 4,153 |
| 2 | 100,021 | 0 | 39.30 | 3,606 |
| 3 | 100,021 | 0 | 38.88 | 4,312 |

Mean cost was about 0.162–0.164 microseconds at 240 MHz. Maximums are observed samples, not WCET bounds.

## Use and category

Category: communications / MQTT packet framing. Useful in a bounded MQTT packet encoder to reserve the canonical Remaining Length field size before writing a packet. It only reports encoded size; it does not encode or validate the MQTT packet itself, so keep the helper protocol-specialized.
