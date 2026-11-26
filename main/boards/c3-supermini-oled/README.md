# ESP32-C3 SuperMini + OLED + MAX98357A + INMP441

DIY breadboard build around an ESP32-C3 SuperMini (4 MB flash, no PSRAM).

| Peripheral | Signal | GPIO |
|---|---|---|
| 1.3" OLED (SH1106, I2C 0x3C) | SDA / SCL | 4 / 5 |
| MAX98357A | LRC / BCLK / DIN | 3 / 7 / 6 |
| INMP441 (L/R -> GND) | WS / SCK / SD | 2 / 1 / 21 |
| TTP223 touch | I/O | 9 |
| On-board LED (active low) | - | 8 |

## Notes

- ESP32-C3 has one I2S controller; the speaker and microphone use its TX and RX
  halves as two simplex channels on `I2S_NUM_0` (board-local `C3SimplexAudioCodec`).
- GPIO9 is a strapping pin (LOW at reset = download mode) and is shared with the
  BOOT button. Configure the TTP223 for active-low output (bridge pad `A`) so it
  idles HIGH. `TOUCH_BUTTON_ACTIVE_HIGH` in `config.h` selects the polarity.
- GPIO21 is U0TXD; the console is moved to USB-Serial-JTAG.
- Touch: click toggles the conversation; click during startup enters Wi-Fi setup.

## Build

```sh
python scripts/build.py c3-supermini-oled --name c3-supermini-oled           # SH1106 1.3"
python scripts/build.py c3-supermini-oled --name c3-supermini-oled-ssd1306  # SSD1306 128x64
```
