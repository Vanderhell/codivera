# ESP32-S3 device result: `rm_bcd_encode_u32`

## Purpose and category

Exact checked format conversion from an unsigned value in `0..99,999,999` to eight packed BCD digits, least-significant decimal digit in the low nibble. Category: numeric formatting and peripheral/protocol encoding.

## Board and build

- ESP32-S3 Xtensa LX7, 240 MHz; COM36.
- Arduino-ESP32 core 3.3.10; Xtensa GCC 14.2.0.
- Accepted production implementation compiled in a standalone harness.
- Sketch footprint: 310,204 bytes flash and 22,192 bytes static RAM including Arduino runtime, double-dabble oracle, and test harness; primitive-only size is not isolated.

## Device checks

- Directed 0, 1, max valid, first invalid, `UINT32_MAX`, and null output.
- Exhaustive values 0 through 100,000 inclusive: 100,001 cases.
- 1,000,000 deterministic full-width values, seed `0x524D0109`; valid results compared to an independently structured double-dabble oracle, invalid results checked to preserve output, and every BCD nibble checked to be 0–9.
- Result: PASS; checksum `1009471340`.
- Alternating 12,345,678 and 98,765,432: 25 batches of 10,000 calls, mean 13,310 cycles/batch = 133.10 cycles/call; range 133.05–133.16 cycles/call.
- Million-case stress timing includes double-dabble oracle work and validation; separate batch timing calls the encoder only.

## Raw serial result

```text
RMDEVICE|rm_bcd_encode_u32|PASS|stress=1000000|exhaustive=100001|checksum=1009471340|stress_cycles=157180696|batch=10000|min_cycles_x100=13305|mean_cycles_x100=13310|max_cycles_x100=13316|cpu_mhz=240
```

## Use and limitations

Useful at an RTC, seven-segment driver, meter, or wire-protocol boundary that requires packed BCD. If the receiver accepts binary, keep the binary value and avoid conversion; BCD uses one nibble per digit and this API is fixed to eight digits. On targets where division is costly, compare an independently tested double-dabble implementation.
