#ifndef _BOARD_CONFIG_H_
#define _BOARD_CONFIG_H_

#include <driver/gpio.h>

// ESP32-C3 SuperMini (4MB flash, no PSRAM) + 1.3" I2C OLED + MAX98357A + INMP441 + TTP223

#define AUDIO_INPUT_SAMPLE_RATE 16000
#define AUDIO_OUTPUT_SAMPLE_RATE 24000

// INMP441 I2S microphone (L/R pin tied to GND -> left slot)
#define AUDIO_I2S_MIC_GPIO_WS GPIO_NUM_2    // WS  (strapping pin, input on mic side)
#define AUDIO_I2S_MIC_GPIO_SCK GPIO_NUM_1   // SCK
#define AUDIO_I2S_MIC_GPIO_DIN GPIO_NUM_21  // SD  (U0TXD, console moved to USB-Serial-JTAG)

// MAX98357A I2S amplifier
#define AUDIO_I2S_SPK_GPIO_LRCK GPIO_NUM_3  // LRC
#define AUDIO_I2S_SPK_GPIO_BCLK GPIO_NUM_7  // BCLK
#define AUDIO_I2S_SPK_GPIO_DOUT GPIO_NUM_6  // DIN

// 1.3" OLED, I2C address 0x3C
#define DISPLAY_SDA_PIN GPIO_NUM_4
#define DISPLAY_SCL_PIN GPIO_NUM_5
#define DISPLAY_I2C_ADDR 0x3C
#define DISPLAY_WIDTH 128

#if CONFIG_OLED_SSD1306_128X32
#define DISPLAY_HEIGHT 32
#elif CONFIG_OLED_SSD1306_128X64
#define DISPLAY_HEIGHT 64
#elif CONFIG_OLED_SH1106_128X64
#define DISPLAY_HEIGHT 64
#define SH1106
#else
#error "OLED display type is not selected"
#endif

// Display orientation: mirror X + Y together = rotate 180 deg. Set both true to flip back.
#define DISPLAY_MIRROR_X false
#define DISPLAY_MIRROR_Y false

// TTP223 touch sensor on GPIO9 (also the on-board BOOT button).
// GPIO9 is a strapping pin: LOW at reset = download mode. The TTP223 must be set
// to active-low output (bridge solder pad "A") so it idles HIGH. Set to 1 only if
// the module is left in its default active-high mode (board will then not boot
// reliably while the module is connected).
#define TOUCH_BUTTON_GPIO GPIO_NUM_9
#define TOUCH_BUTTON_ACTIVE_HIGH 0

// On-board blue LED of the SuperMini (active low)
#define BUILTIN_LED_GPIO GPIO_NUM_8
#define BUILTIN_LED_INVERT 1

#endif  // _BOARD_CONFIG_H_
