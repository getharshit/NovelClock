/**
 * XPT2046 Touch Controller Implementation
 * Uses Hardware SPI1 (MODE0 @ 1MHz) - validated with diagnostic
 */

#include "xpt2046.h"
#include "st7789.h"  /* For TFT_CS pin */
#include <SPI.h>

/* Touch pins */
#define TOUCH_IRQ   17
#define TOUCH_MOSI  11
#define TOUCH_MISO  12
#define TOUCH_SCK   10

/* SPI settings */
static SPISettings touchSpiSettings(1000000, MSBFIRST, SPI_MODE0);
static SPISettings displaySpiSettings(40000000, MSBFIRST, SPI_MODE3);

/* Pressure threshold for touch detection */
#define TOUCH_PRESSURE_MIN 100
#define TOUCH_PRESSURE_MAX 3000

/* Debounce */
static unsigned long lastPollTime = 0;
static const unsigned long POLL_INTERVAL_MS = 20;
static bool lastTouchState = false;
static uint16_t lastX = 0, lastY = 0;

void XPT2046::init() {
    pinMode(TOUCH_CS, OUTPUT);
    digitalWrite(TOUCH_CS, HIGH);
    pinMode(TOUCH_IRQ, INPUT_PULLUP);

    /* Send initial command to enable PENIRQ */
    SPI1.endTransaction();
    SPI1.beginTransaction(touchSpiSettings);

    digitalWrite(TFT_CS, HIGH);  /* Ensure display deselected */
    digitalWrite(TOUCH_CS, LOW);
    delayMicroseconds(10);
    SPI1.transfer(XPT2046_X_CMD);  /* PD0=0 enables PENIRQ */
    SPI1.transfer(0x00);
    SPI1.transfer(0x00);
    digitalWrite(TOUCH_CS, HIGH);

    SPI1.endTransaction();
    SPI1.beginTransaction(displaySpiSettings);

    Serial.println("XPT2046: Initialized (Hardware SPI1)");
    Serial.printf("Touch CS=%d, IRQ=%d\n", TOUCH_CS, TOUCH_IRQ);
}

uint16_t XPT2046::readChannel(uint8_t cmd) {
    /* Switch to touch SPI settings */
    SPI1.endTransaction();
    SPI1.beginTransaction(touchSpiSettings);

    /* Ensure display is deselected */
    digitalWrite(TFT_CS, HIGH);

    /* Select touch controller */
    digitalWrite(TOUCH_CS, LOW);
    delayMicroseconds(10);

    /* Send command */
    SPI1.transfer(cmd);
    delayMicroseconds(10);

    /* Read 16 bits */
    uint8_t hi = SPI1.transfer(0x00);
    uint8_t lo = SPI1.transfer(0x00);

    /* Deselect touch */
    digitalWrite(TOUCH_CS, HIGH);

    /* Restore display SPI settings */
    SPI1.endTransaction();
    SPI1.beginTransaction(displaySpiSettings);

    /* XPT2046 returns 12 bits */
    uint16_t result = ((hi << 8) | lo) >> 3;
    return result;
}

uint16_t XPT2046::getPressure() {
    uint16_t z1 = readChannel(XPT2046_Z1_CMD);
    uint16_t z2 = readChannel(XPT2046_Z2_CMD);

    if (z1 == 0) return 0;
    return z1 - z2 + 4095;
}

bool XPT2046::touched() {
    /* Rate limit polling */
    if (millis() - lastPollTime < POLL_INTERVAL_MS) {
        return lastTouchState;
    }
    lastPollTime = millis();

    /* Check IRQ pin first (LOW = touched) */
    bool irqLow = (digitalRead(TOUCH_IRQ) == LOW);

    if (!irqLow) {
        if (lastTouchState) {
            lastTouchState = false;
            Serial.println("Touch UP");
        }
        return false;
    }

    /* IRQ is low, read pressure to confirm */
    uint16_t pressure = getPressure();
    bool currentTouch = (pressure > TOUCH_PRESSURE_MIN && pressure < TOUCH_PRESSURE_MAX);

    if (currentTouch != lastTouchState) {
        lastTouchState = currentTouch;
        Serial.printf("Touch %s (p=%d)\n", currentTouch ? "DOWN" : "UP", pressure);
    }

    return lastTouchState;
}

void XPT2046::getPoint(uint16_t *x, uint16_t *y) {
    /* Read raw X and Y */
    uint16_t rawX = readChannel(XPT2046_X_CMD);
    uint16_t rawY = readChannel(XPT2046_Y_CMD);

    /* Debug: Print raw values for calibration */
    static unsigned long lastDebug = 0;
    if (millis() - lastDebug > 200) {
        Serial.printf("RAW: X=%d Y=%d\n", rawX, rawY);
        lastDebug = millis();
    }

    /* Map to screen coordinates (both axes inverted) */
    int32_t mappedX = (int32_t)(TOUCH_MAX_X - rawX) * SCREEN_WIDTH / (TOUCH_MAX_X - TOUCH_MIN_X);
    int32_t mappedY = (int32_t)(TOUCH_MAX_Y - rawY) * SCREEN_HEIGHT / (TOUCH_MAX_Y - TOUCH_MIN_Y);

    /* Clamp to screen bounds */
    if (mappedX < 0) mappedX = 0;
    if (mappedX >= SCREEN_WIDTH) mappedX = SCREEN_WIDTH - 1;
    if (mappedY < 0) mappedY = 0;
    if (mappedY >= SCREEN_HEIGHT) mappedY = SCREEN_HEIGHT - 1;

    *x = (uint16_t)mappedX;
    *y = (uint16_t)mappedY;

    lastX = *x;
    lastY = *y;
}

/* Unused stubs */
void XPT2046::spiBegin() {}
void XPT2046::spiEnd() {}
