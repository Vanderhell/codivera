# ESP32-S3 device validation

## Setup

ESP32-S3 dongle, chip revision v0.2, 240 MHz, USB-Serial/JTAG, Arduino-ESP32 core 3.3.10. Firmware image: 278,683 B program storage; 21,436 B global RAM.

## Results

Three independent runs of 73,256 calls each (219,768 total) matched the independent Python `Fraction` ceiling oracle with zero mismatches. Each run included all 53,248 valid payload/configuration combinations, directed invalid and boundary inputs, 10,000 valid seeded cases, and 10,000 arbitrary-width seeded tuples. The latter included invalid flags and full-width payload/SF/CR values. LDRO=0 and LDRO=1 paths were explicitly transmitted and checked; null output pointer behavior was also tested.

| Run seed | Calls | Mismatches | Mean call time | Maximum call cycles |
| --- | ---: | ---: | ---: | ---: |
| 202785 | 73,256 | 0 | 1.38163 us | 6,896 |
| 202786 | 73,256 | 0 | 1.38742 us | 4,929 |
| 202787 | 73,256 | 0 | 1.38315 us | 6,901 |

Time is based on target cycle counts at 240 MHz; serial transport is batched and excluded. No long-run state test applies because the primitive is stateless. This validates calculation behavior on this ESP32-S3 build, not radio RF behavior or protocol interoperability.
