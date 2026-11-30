# ESP32-S3 device validation

## Setup

ESP32-S3 dongle, chip revision v0.2, 240 MHz, USB-Serial/JTAG, Arduino-ESP32 core 3.3.10. Test firmware image: 278,435 B program storage and 21,436 B global RAM.

## Results

Three independent runs of 165,544 calls each (496,632 total) matched the exact inclusive-range oracle with zero mismatches. Every run exhaustively covered all 65,536 uint16 values, directed boundary/null cases, and 100,000 seeded uint32 values. Successful inputs were copied unchanged; rejected inputs preserved the output sentinel.

| Run seed | Calls | Mismatches | Mean call time | Maximum call cycles |
| --- | ---: | ---: | ---: | ---: |
| 203105 | 165,544 | 0 | 0.132530 us | 4,342 |
| 203106 | 165,544 | 0 | 0.131418 us | 4,341 |
| 203107 | 165,544 | 0 | 0.128950 us | 4,343 |

Timing uses target cycle counts at 240 MHz; serial transport is batched and excluded. The firmware exercised the pure validator only; it did not configure or probe a LoRa radio.
