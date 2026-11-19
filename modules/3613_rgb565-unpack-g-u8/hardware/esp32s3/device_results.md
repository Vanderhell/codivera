# ESP32-S3 production API validation

## Hardware and build

- ESP32-S3 v0.2 at 240 MHz, USB-Serial/JTAG COM36.
- Arduino ESP32 core 3.3.10; production source/public header compiled and flashed; esptool verified the image.
- Arduino CLI reports 278,367 B program storage and 21,436 B global RAM.

## Device differential runs

Compared production output to independent G6 extraction and bit-replication expansion.

| Run | Input set | Cases | Mismatches | Mean cycles/call | Maximum observed |
|---|---|---:|---:|---:|---:|
| 1 | Every RGB565 word | 65,536 | 0 | 28.23 | 4,111 |
| 2 | Seed `0x3613c0df` random U32 words | 100,000 | 0 | 29.12 | 3,446 |
| 3 | Seed `0x3613c0e0` random U32 words | 100,000 | 0 | 29.62 | 4,111 |

Total: 265,536 device calls, zero mismatches. The exhaustive run includes every G6 code and all other packed channel combinations; seeded full-width inputs exercise ignored upper bits and unrelated fields. Mean cost was 0.118–0.123 us at 240 MHz. Maximum observations can include interrupts and are not a WCET bound. Stateless operation; no long-run state test applies.

## Embedded use and conclusion

On-target results confirm exact six-bit green extraction and bit replication across the packed domain. It is appropriate for RGB565 framebuffer conversion and green-channel diagnostics. Native G6 extraction is simpler if the consumer does not need an 8-bit channel. The `ACCEPTED` production primitive passed device validation.
