# ESP32-S3 device validation

## Setup

ESP32-S3 dongle, chip revision v0.2, 240 MHz, USB-Serial/JTAG, Arduino-ESP32 core 3.3.10. Test firmware image: 278,435 B program storage and 21,436 B global RAM.

## Results

Three independent runs of 1,231,081 transitions each (3,693,243 total) matched the exact saturating streak oracle with zero mismatches. Each run exhaustively checked both success/failure outcomes for all prior states 0..65,535, eight directed uint32 endpoint cases, 100,000 seeded full-width transitions, then one million chained successes followed by a failure reset. The long run reached exactly 1,000,000; the following failure returned zero.

| Run seed | Calls | Mismatches | Mean call time | Maximum call cycles |
| --- | ---: | ---: | ---: | ---: |
| 206113 | 1,231,081 | 0 | 0.150879 us | 5,791 |
| 206114 | 1,231,081 | 0 | 0.151013 us | 7,353 |
| 206115 | 1,231,081 | 0 | 0.152693 us | 6,139 |

Timing uses target cycle counts at 240 MHz and excludes batched serial transport. Packet-success classification, flow identity and timeout reset policy are outside the helper.
