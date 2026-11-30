# ESP32-S3 device result: `rm_bcd_add_u32`

## Purpose and category

Specialized BCD arithmetic: add two eight-digit packed BCD operands while retaining packed BCD representation. It rejects malformed digits and sums exceeding 99,999,999, preserving output on failure.

## Board and build

- ESP32-S3 Xtensa LX7 at 240 MHz; COM36.
- Arduino-ESP32 core 3.3.10; Xtensa GCC 14.2.0.
- Isolated SPECIALIZED implementation compiled as a device test; no production integration.
- Sketch footprint: 310,540 bytes flash / 22,192 bytes static RAM including Arduino runtime, positional-decimal oracle, and test harness; not primitive-only.

## Device checks

- Zero addition, simple sum, single and cascading carries, maximum valid result, decimal overflow, null output.
- Invalid decimal digit 10 injected at every nibble position in both operands; failures checked to preserve the output sentinel.
- Exhaustive 65,536 small numeric pairs (`a,b` in 0..255), independently packed for test inputs.
- 1,000,000 deterministic valid full-width BCD operand pairs, seed `0x524D0111`. An independent oracle decodes digits by positional powers of ten, adds in `uint64_t`, then repacks with double-dabble.
- Result: PASS; checksum `2056460133`.
- Timing alternated `0x12345678 + 0x00004322` (multiple decimal carries) and `0x11111111 + 0x88888888` (no carry): mean 20,948 cycles per batch of 10,000, or 209.48 cycles/call; range 209.40–209.60 cycles/call.
- Stress timing includes randomized input creation and independent oracle checks; batch timing invokes the BCD adder.

## Raw serial result

```text
RMDEVICE|rm_bcd_add_u32|PASS|stress=1000000|exhaustive=65536|checksum=2056460133|stress_cycles=2037329944|batch=10000|min_cycles_x100=20940|mean_cycles_x100=20948|max_cycles_x100=20960|cpu_mhz=240
```

## Use and limitations

Useful only for BCD-centric peripherals/protocols that need arithmetic without converting the stored field to binary. For general numeric work, decode, add with checked binary arithmetic, and encode as needed; host benchmark showed comparable cost. Fixed unsigned eight-digit width, no sign or scale.
