/**
 * ST7789 Display Driver Implementation
 * Direct SPI1 control for RP2040
 */

#include "st7789.h"

/* SPI settings */
static SPISettings spiSettings(40000000, MSBFIRST, SPI_MODE3);

/* Helper macros */
#define CS_LOW()   digitalWrite(TFT_CS, LOW)
#define CS_HIGH()  digitalWrite(TFT_CS, HIGH)
#define DC_CMD()   digitalWrite(TFT_DC, LOW)
#define DC_DATA()  digitalWrite(TFT_DC, HIGH)

static void writeCommand(uint8_t cmd) {
    DC_CMD();
    CS_LOW();
    SPI1.transfer(cmd);
    CS_HIGH();
}

static void writeData(uint8_t data) {
    DC_DATA();
    CS_LOW();
    SPI1.transfer(data);
    CS_HIGH();
}

static void writeData16(uint16_t data) {
    DC_DATA();
    CS_LOW();
    SPI1.transfer(data >> 8);
    SPI1.transfer(data & 0xFF);
    CS_HIGH();
}

static void setAddrWindow(int32_t x1, int32_t y1, int32_t x2, int32_t y2) {
    writeCommand(ST7789_CASET);
    DC_DATA();
    CS_LOW();
    SPI1.transfer(x1 >> 8);
    SPI1.transfer(x1 & 0xFF);
    SPI1.transfer(x2 >> 8);
    SPI1.transfer(x2 & 0xFF);
    CS_HIGH();

    writeCommand(ST7789_RASET);
    DC_DATA();
    CS_LOW();
    SPI1.transfer(y1 >> 8);
    SPI1.transfer(y1 & 0xFF);
    SPI1.transfer(y2 >> 8);
    SPI1.transfer(y2 & 0xFF);
    CS_HIGH();

    writeCommand(ST7789_RAMWR);
}

void st7789_init() {
    /* Configure pins */
    pinMode(TFT_CS, OUTPUT);
    pinMode(TFT_DC, OUTPUT);
    pinMode(TFT_RST, OUTPUT);
    pinMode(TFT_BL, OUTPUT);

    CS_HIGH();
    digitalWrite(TFT_BL, LOW);  /* Backlight off during init */

    /* Configure SPI1 */
    SPI1.setTX(TFT_MOSI);
    SPI1.setRX(TFT_MISO);
    SPI1.setSCK(TFT_SCLK);
    SPI1.begin();
    SPI1.beginTransaction(spiSettings);

    /* Hardware reset */
    digitalWrite(TFT_RST, HIGH);
    delay(10);
    digitalWrite(TFT_RST, LOW);
    delay(10);
    digitalWrite(TFT_RST, HIGH);
    delay(120);

    /* Initialization sequence */
    writeCommand(ST7789_SWRESET);
    delay(150);

    writeCommand(ST7789_SLPOUT);
    delay(120);

    /* Color mode: 16-bit RGB565 */
    writeCommand(ST7789_COLMOD);
    writeData(0x55);
    delay(10);

    /* Memory access control (rotation 0, BGR order) */
    writeCommand(ST7789_MADCTL);
    writeData(MADCTL_BGR);

    /* Inversion on (required for this display) */
    writeCommand(ST7789_INVON);
    delay(10);

    /* Normal display mode */
    writeCommand(ST7789_NORON);
    delay(10);

    /* Display on */
    writeCommand(ST7789_DISPON);
    delay(10);

    /* Clear screen to black */
    setAddrWindow(0, 0, SCREEN_WIDTH - 1, SCREEN_HEIGHT - 1);
    DC_DATA();
    CS_LOW();
    for (uint32_t i = 0; i < SCREEN_WIDTH * SCREEN_HEIGHT; i++) {
        SPI1.transfer16(0x0000);
    }
    CS_HIGH();

    /* Backlight at 70% brightness */
    st7789_set_brightness(70);

    Serial.println("ST7789 initialized (direct SPI1)");
}

void st7789_flush(int32_t x1, int32_t y1, int32_t x2, int32_t y2, uint16_t *color_p) {
    setAddrWindow(x1, y1, x2, y2);

    uint32_t size = (x2 - x1 + 1) * (y2 - y1 + 1);

    DC_DATA();
    CS_LOW();

    /* Send pixel data */
    for (uint32_t i = 0; i < size; i++) {
        SPI1.transfer16(color_p[i]);
    }

    CS_HIGH();
}

void st7789_set_brightness(uint8_t percent) {
    if (percent > 100) percent = 100;
    uint8_t pwm = (uint8_t)((percent * 255) / 100);
    analogWrite(TFT_BL, pwm);
}
