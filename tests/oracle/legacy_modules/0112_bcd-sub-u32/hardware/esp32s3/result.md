# ESP32-S3 device result: `rm_bcd_sub_u32`

## Purpose and category

Specialized packed-BCD arithmetic. Subtracts unsigned eight-digit BCD `b` from `a`, preserving BCD representation; rejects malformed digits and underflow and leaves output unchanged on failure.

## Board and build

- ESP32-S3 Xtensa LX7, 240 MHz; COM36.
- Arduino-ESP32 core 3.3.10; Xtensa GCC 14.2.0.
- Isolated SPECIALIZED candidate implementation; not integrated into production API.
- Sketch footprint: 310,512 bytes flash and 22,192 bytes static RAM, including runtime, independent oracle, and test harness; not primitive-only.

## Device checks

- Zero subtraction, simple subtraction, borrow, seven-digit borrow chain (`10,000,000 - 1`), maximum result, underflow, null output.
- Invalid digit ten injected in every nibble of both operands; confirmed failure leaves the sentinel output unchanged.
- Exhaustive 65,536 small numeric pairs in 0..255 using independently double-dabble-packed operands.
- 1,000,000 deterministic valid packed-BCD pairs, seed `0x524D0112`, compared using positional-power decimal decode, exact binary subtraction, and independent double-dabble repacking.
- Result: PASS; checksum `616914127`.
- Alternating `10,000,000 - 1` (long borrow) and `99,999,999 - 11,111,111` (no borrow): mean 20,746 cycles per batch of 10,000, or 207.46 cycles/call; range 207.39–207.54 cycles/call.
- Million-case stress timing includes random generation and oracle work; separate batch timing exercises the BCD subtractor.

## Raw serial result

```text
RMDEVICE|rm_bcd_sub_u32|PASS|stress=1000000|exhaustive=65536|checksum=616914127|stress_cycles=2060581007|batch=10000|min_cycles_x100=20739|mean_cycles_x100=20746|max_cycles_x100=20754|cpu_mhz=240
```

## Use and limitations

Useful only when a BCD-only peripheral or protocol requires subtraction while retaining BCD encoding. For ordinary arithmetic, decode to binary and use checked subtraction; this candidate supports only unsigned eight-digit values and has no scale or sign.
