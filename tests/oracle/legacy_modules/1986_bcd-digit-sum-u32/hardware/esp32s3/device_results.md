# ESP32-S3 device results

- Board: ESP32-S3 on USB-Serial/JTAG COM36, CPU at 240 MHz.
- Firmware: Arduino-ESP32 3.3.10; isolated candidate source.
- Three final seeded runs of 30,236 inputs each (90,708 total), checked against Python packed-BCD validation and digit-sum oracle.
- Coverage includes each valid digit 0–9 and invalid nibble A–F in every position, zero, all-9 BCD, non-BCD UINT32_MAX, 10,000 random valid BCD words, 20,000 arbitrary uint32 words, and null-output behavior.
- Result: all final runs PASS; zero mismatches. The first verifier draft incorrectly expected the computed sum to be visible after a null-output call; 105 reports were verifier expectation errors. The oracle was corrected to expect a false return for null output, and all three complete runs then passed.
- Mean execution: 0.19472, 0.19477, and 0.19450 microseconds (about 47 cycles); max observed 1,143 cycles, likely interrupt activity; not a WCET claim.
- Whole test sketch: 278,411 bytes flash (21% of 1,310,720), 21,436 bytes global RAM (6% of 327,680), including runtime/harness.
- Upload/reset succeeded. Null-output calls returned false. Sentinel preservation was verified for invalid BCD values using a valid output pointer; null-output storage itself is not observable.
