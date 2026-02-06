// TFT_eSPI User Setup for Pico WH + ST7789 (Waveshare Pico-RES)

#define USER_SETUP_INFO "Pico_ST7789_240x320"

// Driver
#define ST7789_DRIVER

// Resolution
#define TFT_WIDTH  240
#define TFT_HEIGHT 320

// Pico SPI1 pins (your working config)
#define TFT_MISO 12
#define TFT_MOSI 11
#define TFT_SCLK 10
#define TFT_CS    9
#define TFT_DC    8
#define TFT_RST  15
#define TFT_BL   13

// Touch CS
#define TOUCH_CS 16

// Fonts
#define LOAD_GLCD
#define LOAD_FONT2
#define LOAD_FONT4
#define LOAD_GFXFF
#define SMOOTH_FONT

// SPI frequency - reduced for testing
#define SPI_FREQUENCY       20000000
#define SPI_READ_FREQUENCY  20000000
#define SPI_TOUCH_FREQUENCY  2500000

// Waveshare displays typically need inversion
#define TFT_INVERSION_ON

// Color order
#define TFT_RGB_ORDER TFT_RGB
