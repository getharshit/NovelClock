/**
 * ST7789 Display Driver for RP2040
 * Direct SPI1 control without TFT_eSPI
 */

#ifndef ST7789_H
#define ST7789_H

#include <Arduino.h>
#include <SPI.h>

/* ST7789 Pins (SPI1) */
#define TFT_MOSI 11
#define TFT_MISO 12
#define TFT_SCLK 10
#define TFT_CS   9
#define TFT_DC   8
#define TFT_RST  15
#define TFT_BL   13

#define SCREEN_WIDTH  240
#define SCREEN_HEIGHT 320

/* ST7789 Commands */
#define ST7789_NOP       0x00
#define ST7789_SWRESET   0x01
#define ST7789_SLPIN     0x10
#define ST7789_SLPOUT    0x11
#define ST7789_PTLON     0x12
#define ST7789_NORON     0x13
#define ST7789_INVOFF    0x20
#define ST7789_INVON     0x21
#define ST7789_DISPOFF   0x28
#define ST7789_DISPON    0x29
#define ST7789_CASET     0x2A
#define ST7789_RASET     0x2B
#define ST7789_RAMWR     0x2C
#define ST7789_COLMOD    0x3A
#define ST7789_MADCTL    0x36

/* MADCTL bits */
#define MADCTL_MY  0x80
#define MADCTL_MX  0x40
#define MADCTL_MV  0x20
#define MADCTL_ML  0x10
#define MADCTL_RGB 0x00
#define MADCTL_BGR 0x08

void st7789_init();
void st7789_flush(int32_t x1, int32_t y1, int32_t x2, int32_t y2, uint16_t *color_p);
void st7789_set_brightness(uint8_t percent);  /* 0-100% */

#endif
