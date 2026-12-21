#ifndef _BOARD_CONFIG_H_
#define _BOARD_CONFIG_H_

#include <driver/gpio.h>

#define AUDIO_INPUT_SAMPLE_RATE  16000
#define AUDIO_OUTPUT_SAMPLE_RATE 24000

// Микрофон на LILYGO T-Embed CC1101
#define AUDIO_I2S_MIC_GPIO_WS   GPIO_NUM_39
#define AUDIO_I2S_MIC_GPIO_SCK  GPIO_NUM_39
#define AUDIO_I2S_MIC_GPIO_DIN  GPIO_NUM_42

// Динамик MAX98357A на LILYGO T-Embed CC1101
#define AUDIO_I2S_SPK_GPIO_DOUT GPIO_NUM_7
#define AUDIO_I2S_SPK_GPIO_BCLK GPIO_NUM_46
#define AUDIO_I2S_SPK_GPIO_LRCK GPIO_NUM_40

#define POWER_CONTROL_GPIO      GPIO_NUM_15
#define BOOT_BUTTON_GPIO        GPIO_NUM_0
#define VOLUME_UP_BUTTON_GPIO   GPIO_NUM_4
#define VOLUME_DOWN_BUTTON_GPIO GPIO_NUM_5

// Дисплей ST7789 (нормальная ориентация без переворота)
#define DISPLAY_BACKLIGHT_PIN   GPIO_NUM_21
#define DISPLAY_MOSI_PIN        GPIO_NUM_9
#define DISPLAY_CLK_PIN         GPIO_NUM_11
#define DISPLAY_DC_PIN          GPIO_NUM_16
#define DISPLAY_RST_PIN         GPIO_NUM_NC
#define DISPLAY_CS_PIN          GPIO_NUM_41
#define DISPLAY_WIDTH           320
#define DISPLAY_HEIGHT          170
#define DISPLAY_MIRROR_X        false
#define DISPLAY_MIRROR_Y        true
#define DISPLAY_SWAP_XY         true
#define DISPLAY_OFFSET_X        0
#define DISPLAY_OFFSET_Y        35

#endif
