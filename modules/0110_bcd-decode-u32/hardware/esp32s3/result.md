# ESP32-S3 device result: `rm_bcd_decode_u32`

## Purpose and category

Checked format decoding from an eight-nibble packed BCD word to an unsigned integer. Any nibble above nine is invalid; on failure the output pointer's storage remains unchanged. Category: numeric format conversion and peripheral/protocol input validation.

## Board and build

- ESP32-S3 Xtensa LX7 at 240 MHz; COM36.
- Arduino-ESP32 core 3.3.10; Xtensa GCC 14.2.0.
- Accepted production implementation compiled in a separate device test sketch.
- Sketch footprint: 310,148 bytes flash and 22,192 bytes static RAM, including Arduino runtime, reference oracle, and test harness; not primitive-only.

## Device checks

- Zero, one, `0x12345678`, maximum valid BCD `0x99999999`, null output, and invalid digit ten injected at each of the eight nibble positions. Invalid calls were checked to preserve the output sentinel.
- Exhaustive 65,536 low-word codes.
- 1,000,000 deterministic full-width words, seed `0x524D0110`; independent oracle uses positional powers-of-ten accumulation, and invalid words are checked for unchanged output.
- Result: PASS; checksum of valid decoded outputs `7125038`.
- Alternating valid inputs `0x12345678` / `0x99999999`: 25 batches of 10,000 calls, mean 9,997 cycles per batch or 99.97 cycles/call; range 99.94–100.05 cycles/call.
- The initial device run reported FAIL because two harness assertions treated correct invalid-input rejection as test failure. After fixing the assertion direction, the full run passed; no candidate implementation change was needed.

## Raw final serial result

```text
RMDEVICE|rm_bcd_decode_u32|PASS|stress=1000000|exhaustive=65536|checksum=7125038|stress_cycles=149974520|batch=10000|min_cycles_x100=9994|mean_cycles_x100=9997|max_cycles_x100=10005|cpu_mhz=240
```

## Use and limitations

Useful when reading RTC, display-controller, meter, or protocol fields that require packed BCD and malformed digits must be rejected. If the source is already binary or the protocol can be changed, binary avoids the conversion. This API only handles eight unsigned digits; it has no sign, decimal point, or variable-width mode.
