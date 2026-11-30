# ESP32-S3 device validation — rm_canfd_len_to_dlc_u32

Board: ESP32-S3 v0.2 at 240 MHz, USB Serial/JTAG (COM36); Arduino ESP32 core 3.3.10. Production inverse and forward DLC conversion sources compiled and uploaded together. Arduino reported 278,579 bytes program storage and 21,436 bytes global/static RAM; the inverse uses no heap or table.

The independent Python oracle is an exact protocol mapping for legal CAN FD payload lengths. It checks success/DLC, failure behavior, output preservation with sentinel values, and the inverse-forward round trip through production `rm_canfd_dlc_to_len_u32`.

## Differential test

| Run set | Cases | Mismatches |
|---|---:|---:|
| Every uint16 payload length 0..65,535 | 65,536 | 0 |
| Directed gaps, uint32 maximum, all legal payload lengths with round trip | 30 | 0 |
| Seed 0x524d4002, 250,000 full-width uint32 payload lengths | 250,000 | 0 |
| Total | 315,566 | 0 |

All legal inputs produced the exact DLC and round-tripped to the original byte length. Noncanonical lengths, UINT32_MAX and null output were rejected without changing outputs. Mean function execution was 41.69 cycles (~0.174 microseconds at 240 MHz); maximum observed was 4,645 cycles, not a WCET guarantee.

## Embedded use

Useful in CAN FD transmit setup and frame-size validation where the payload must exactly match a legal DLC size. It intentionally rejects lengths that would require padding; transmit code needing ceiling selection must separately choose a DLC, report wire length, pad, and validate capacity. Do not apply Classical CAN DLC 9..15 interpretation.
