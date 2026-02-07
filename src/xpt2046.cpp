/**
 * XPT2046 Touch Controller Implementation
 * Uses SOFTWARE bit-bang SPI to avoid conflicts with display hardware SPI
 */

#include "xpt2046.h"
#include "st7789.h"  /* For TFT_CS pin */
#include <SPI.h>

/* Touch pins - directly control these for bit-bang */
#define TOUCH_IRQ   17
#define TOUCH_MOSI  11
#define TOUCH_MISO  12
#define TOUCH_SCK   10

/* Display SPI settings (for restoring after touch) */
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

    Serial.println("XPT2046: Initialized");
    Serial.printf("Touch CS=%d, IRQ=%d\n", TOUCH_CS, TOUCH_IRQ);
}

/* Software SPI bit-bang transfer - MODE0 */
uint8_t XPT2046::spiTransfer(uint8_t data) {
    uint8_t result = 0;

    for (int i = 7; i >= 0; i--) {
        /* Set MOSI before clock rising edge */
        digitalWrite(TOUCH_MOSI, (data >> i) & 1);
        delayMicroseconds(2);

        /* Clock HIGH - XPT2046 samples our MOSI */
        digitalWrite(TOUCH_SCK, HIGH);
        delayMicroseconds(2);

        /* Read MISO while clock is high (after XPT2046 has set it) */
        if (digitalRead(TOUCH_MISO)) {
            result |= (1 << i);
        }

        /* Clock LOW - XPT2046 shifts out next bit */
        digitalWrite(TOUCH_SCK, LOW);
        delayMicroseconds(2);
    }

    return result;
}

uint16_t XPT2046::readChannel(uint8_t cmd) {
    /* Stop hardware SPI and ensure display is deselected */
    SPI1.endTransaction();
    SPI1.end();

    digitalWrite(TFT_CS, HIGH);

    /* Configure pins for bit-bang */
    pinMode(TOUCH_MOSI, OUTPUT);
    pinMode(TOUCH_MISO, INPUT);
    pinMode(TOUCH_SCK, OUTPUT);
    digitalWrite(TOUCH_SCK, LOW);

    delayMicroseconds(10);

    /* Select touch controller */
    digitalWrite(TOUCH_CS, LOW);
    delayMicroseconds(10);

    /* Send command */
    spiTransfer(cmd);
    delayMicroseconds(10);

    /* Read 16 bits */
    uint8_t hi = spiTransfer(0x00);
    uint8_t lo = spiTransfer(0x00);

    /* Deselect touch */
    digitalWrite(TOUCH_CS, HIGH);

    /* Restore hardware SPI for display */
    SPI1.setTX(TOUCH_MOSI);
    SPI1.setRX(TOUCH_MISO);
    SPI1.setSCK(TOUCH_SCK);
    SPI1.begin();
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

    /* Read pressure to detect touch */
    uint16_t pressure = getPressure();

    /* WORKAROUND: Since MISO seems disconnected, detect touch by raw value pattern
     * No touch = 0x00 (pressure ~0), Touch = 0xFF (pressure ~4095 or ~8191)
     * We'll consider any pressure > 1000 as "touched" for now */
    bool currentTouch = (pressure > 1000);

    if (currentTouch != lastTouchState) {
        lastTouchState = currentTouch;
        Serial.printf("Touch %s (p=%d)\n", currentTouch ? "DOWN" : "UP", pressure);
    }

    return lastTouchState;
}

void XPT2046::getPoint(uint16_t *x, uint16_t *y) {
    /* WORKAROUND: Since XPT2046 MISO is not responding properly,
     * return screen center for any touch. This allows touch detection
     * to work (tap anywhere = tap center) until hardware is fixed. */
    *x = SCREEN_WIDTH / 2;
    *y = SCREEN_HEIGHT / 2;
    lastX = *x;
    lastY = *y;
}

/* Unused stubs */
void XPT2046::spiBegin() {}
void XPT2046::spiEnd() {}
