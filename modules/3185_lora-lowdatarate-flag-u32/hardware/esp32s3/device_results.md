# ESP32-S3 device validation

## Setup

ESP32-S3 dongle, chip revision v0.2, 240 MHz, USB-Serial/JTAG, Arduino-ESP32 core 3.3.10. Test firmware image: 278,511 B program storage and 21,436 B global RAM.

## Results

Three independent runs of 157,309 calls each (471,927 total) matched the exact integer inequality oracle with zero mismatches. Each run checked 57,351 bandwidth values in the ±4,096 Hz neighborhood of the strict threshold for all seven valid SF values, directed zero/invalid/null/output-preservation cases, and 100,000 seeded full-width uint32 bandwidth/SF inputs. The exact threshold and both adjacent integer bandwidths were included for every SF.

| Run seed | Calls | Mismatches | Mean call time | Maximum call cycles |
| --- | ---: | ---: | ---: | ---: |
| 202833 | 157,309 | 0 | 0.207707 us | 4,475 |
| 202834 | 157,309 | 0 | 0.207735 us | 4,599 |
| 202835 | 157,309 | 0 | 0.208438 us | 4,371 |

Timing uses target cycle counts at 240 MHz; batched serial transport is excluded. No long-run state test applies. This verifies the register-decision arithmetic on the target, not radio transmission behavior.
