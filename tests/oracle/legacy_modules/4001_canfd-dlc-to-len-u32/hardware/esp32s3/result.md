# ESP32-S3 device validation — rm_canfd_dlc_to_len_u32

## Result

PASS on the attached ESP32-S3. Firmware and serial report are reproducible from `esp32s3/` with Arduino CLI.

## Primitive

- Candidate: #4001; disposition: ACCEPTED.
- Category: CAN FD protocol field conversion / integer mapping.
- Purpose: map a valid four-bit CAN FD DLC to its legal payload byte count.
- Embedded use: CAN FD RX/TX frame parsing, payload-buffer bounds and DMA sizing.

## Device and build

- Detected chip: ESP32-S3 QFN56 revision v0.2; USB Serial/JTAG; 240 MHz; 8 MB embedded PSRAM.
- USB identity: VID:PID 303A:1001; serial `3C:0F:02:D9:76:F0`; COM36 during upload.
- Board definition: `esp32:esp32:esp32s3`, Hardware CDC/JTAG, CDC on boot.
- Arduino ESP32 core 3.3.10; esptool 5.3.0; compiler from core toolchain 14.2.0; `-Os` Arduino build.
- Sketch: 310,024 bytes of 1,310,720-byte application partition; global RAM 22,192 of 327,680 bytes. These include Arduino runtime and the test harness, not just the primitive.
- Upload and flash verification succeeded; device reported ESP32-S3 after connection.

## Device tests

- Valid-domain check: all 16 DLC values matched the independent expected mapping.
- Invalid-domain checks: 16, `UINT32_MAX`, and null output rejected; the output sentinel remained unchanged on rejected numeric inputs.
- Stability run: 1,000,000 consecutive calls, cycling through all valid DLC values; all results matched. Checksum: 15,750,000.
- Timing: 25 batches × 10,000 calls at 240 MHz. Observed 39 cycles/call minimum, 39.19 cycles/call mean, 39 cycles/call maximum (about 163 ns/call at the reported clock). This includes loop and output handling; no loop-overhead subtraction was applied. One-million-call run measured 40,202,168 cycles total.
- Serial result: `RMDEVICE|rm_canfd_dlc_to_len_u32|PASS|stress=1000000|checksum=15750000|stress_cycles=40202168|batch_n=10000|min_cycles=39|mean_cycles_x100=3919|max_cycles=39|cpu_mhz=240`.

## Limits

This is a bare-metal Arduino ESP32-S3 observation, not a CAN-controller integration test. Timing is specific to core 3.3.10, compiler optimization and this clock configuration; it includes call-loop overhead. The test checks the primitive’s contract and repeated-call stability, not electrical CAN behavior.
