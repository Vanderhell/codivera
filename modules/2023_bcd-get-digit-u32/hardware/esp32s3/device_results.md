# ESP32-S3 device results

- Board: ESP32-S3 on USB-Serial/JTAG COM36, CPU fixed at 240 MHz.
- Firmware: Arduino-ESP32 3.3.10; isolated candidate C implementation.
- Three seeded runs of 30,134 extraction requests each (90,402 total), checked against Python direct nibble extraction and validity rules.
- Coverage includes every nibble value 0–15 in every selected position, valid/invalid index boundaries, null output, selected invalid nibble rejection, unrelated invalid nibbles that must be ignored, and 30,000 random full-width requests per run.
- Result: all runs PASS; zero mismatches. Invalid selected nibbles preserved the sentinel when a valid output pointer was supplied; null-output calls returned false.
- Mean execution: 0.12769, 0.12772, and 0.12828 microseconds (about 31 cycles); max observed 1,104–1,109 cycles, likely interrupt variation and not a WCET bound.
- Whole test sketch footprint: 278,363 bytes flash (21% of 1,310,720), 21,436 bytes global RAM (6% of 327,680), including runtime/harness.
- Upload and reset succeeded. The intentionally local validation rule (only selected nibble is checked) was tested against the oracle.
