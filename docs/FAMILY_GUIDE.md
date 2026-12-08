# Functional guide

Codivera groups small deterministic operations used by embedded protocols and binary data paths:

- **Binary-coded decimal:** validation, digit access, arithmetic, conversion, and formatting.
- **Checksums and coding:** CRC-related helpers, incremental checksum adjustment, majority decoding, complement codes, and line-code checks.
- **Protocol timing and framing:** CAN/CAN-FD, LIN, IEEE 802.15.4, LoRa, Modbus, USB, BLE, IÂ˛C, and 1-Wire calculations.
- **Network addressing and sequence arithmetic:** IPv4 classification and range helpers, TCP sequence spans, GNSS time-of-week operations, and MQTT lengths.
- **Byte and field serialization:** endian-aware loads/stores and fixed-width packing.
- **Audio and color conversion:** A-law/ÎĽ-law operations, RGB565, and RGB-to-HSV/HSL conversion.
- **Text and framing overhead:** COBS, SLIP, escape counts, and run-length checks.

The categories describe use cases, not shared implementation dependencies. Each operation has its own public header; see the [API reference](API_REFERENCE.md) for declarations and the documented detail available per header. The complete mathematical contract is not yet uniformly documented for every function.
