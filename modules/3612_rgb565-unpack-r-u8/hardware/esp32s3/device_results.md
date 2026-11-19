# ESP32-S3 production API validation

## Hardware and build

- ESP32-S3 v0.2 at 240 MHz, USB-Serial/JTAG COM36.
- Arduino ESP32 core 3.3.10; compiled production source/public header, uploaded firmware and verified flash image.
- Arduino CLI reports 278,367 B program storage and 21,436 B global RAM.

## Device differential runs

The production output was compared with independent extraction of R5 followed by bit-replication expansion.

| Run | Input set | Cases | Mismatches | Mean cycles/call | Maximum observed |
|---|---|---:|---:|---:|---:|
| 1 | Every RGB565 code from `0x0000` to `0xffff` | 65,536 | 0 | 28.78 | 3,602 |
| 2 | Seed `0x3612c0df` full-width pixel words | 100,000 | 0 | 29.48 | 4,108 |
| 3 | Seed `0x3612c0e0` full-width pixel words | 100,000 | 0 | 29.32 | 4,112 |

Total: 265,536 target calls and zero mismatches. Exhaustive coverage includes all 32 R5 values and every packed color code; seeded U32 words exercise ignored upper bits. Mean cost is 0.120–0.123 us at 240 MHz. Maximum observations may include interrupts and do not establish WCET. The operation is stateless.

## Embedded use and conclusion

Target results verify the full red field, bit-replication endpoints, and upper-bit ignoring. It is suitable for extracting a full-range byte red intensity from RGB565 framebuffer pixels. For code that needs the native five-bit value, the smaller local mask/shift suffices; this accepted production API is useful when U8 intensity is required.
