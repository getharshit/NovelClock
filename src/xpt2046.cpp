/**
 * XPT2046 Touch Controller Implementation
 * Uses software bit-bang SPI (display uses PIO SPI on same pins)
 */

#include "xpt2046.h"

/* SPI pins (shared with display) */
#define TOUCH_MOSI 11
#define TOUCH_MISO 12
#define TOUCH_SCLK 10

void XPT2046::init() {
    pinMode(TOUCH_CS, OUTPUT);
    digitalWrite(TOUCH_CS, HIGH);
    Serial.println("XPT2046: Bit-bang SPI initialized");
}

/* Bit-bang SPI transfer - MODE0: CPOL=0, CPHA=0 */
uint8_t XPT2046::spiTransfer(uint8_t data) {
    uint8_t result = 0;

    for (int i = 7; i >= 0; i--) {
        /* Set MOSI */
        digitalWrite(TOUCH_MOSI, (data >> i) & 1);
        delayMicroseconds(1);

        /* Clock high - sample MISO */
        digitalWrite(TOUCH_SCLK, HIGH);
        delayMicroseconds(1);
        result = (result << 1) | digitalRead(TOUCH_MISO);

        /* Clock low */
        digitalWrite(TOUCH_SCLK, LOW);
        delayMicroseconds(1);
    }

    return result;
}

void XPT2046::spiBegin() {
    /* Take control of pins for touch */
    pinMode(TOUCH_MOSI, OUTPUT);
    pinMode(TOUCH_MISO, INPUT);
    pinMode(TOUCH_SCLK, OUTPUT);

    digitalWrite(TOUCH_SCLK, LOW);
    digitalWrite(TOUCH_CS, LOW);
    delayMicroseconds(10);
}

void XPT2046::spiEnd() {
    digitalWrite(TOUCH_CS, HIGH);
    delayMicroseconds(10);

    /* Release pins - PIO will reconfigure them on next display write */
}

uint16_t XPT2046::readChannel(uint8_t cmd) {
    spiTransfer(cmd);
    uint8_t hi = spiTransfer(0);
    uint8_t lo = spiTransfer(0);
    return ((hi << 8) | lo) >> 3;  /* 12-bit result */
}

bool XPT2046::touched() {
    uint16_t pressure = getPressure();
    return pressure > 50;
}

uint16_t XPT2046::getPressure() {
    spiBegin();
    uint16_t z1 = readChannel(XPT2046_Z1_CMD);
    uint16_t z2 = readChannel(XPT2046_Z2_CMD);
    spiEnd();

    if (z1 == 0) return 0;
    return z1 - z2 + 4095;
}

void XPT2046::getPoint(uint16_t *x, uint16_t *y) {
    spiBegin();

    /* Read multiple samples and average */
    uint32_t sumX = 0, sumY = 0;
    const int samples = 4;

    for (int i = 0; i < samples; i++) {
        sumX += readChannel(XPT2046_X_CMD);
        sumY += readChannel(XPT2046_Y_CMD);
    }

    uint16_t rawX = sumX / samples;
    uint16_t rawY = sumY / samples;

    spiEnd();

    Serial.printf("Raw: X=%d Y=%d\n", rawX, rawY);

    /* Map to screen coordinates - adjust based on your display orientation */
    int16_t mappedX = map(rawX, TOUCH_MIN_X, TOUCH_MAX_X, 0, SCREEN_WIDTH - 1);
    int16_t mappedY = map(rawY, TOUCH_MIN_Y, TOUCH_MAX_Y, 0, SCREEN_HEIGHT - 1);

    /* Clamp values */
    if (mappedX < 0) mappedX = 0;
    if (mappedX >= SCREEN_WIDTH) mappedX = SCREEN_WIDTH - 1;
    if (mappedY < 0) mappedY = 0;
    if (mappedY >= SCREEN_HEIGHT) mappedY = SCREEN_HEIGHT - 1;

    *x = mappedX;
    *y = mappedY;
}
