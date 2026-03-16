/**
 * XPT2046 Touch Controller Driver
 * Uses SPI1 (same bus as display)
 */

#ifndef XPT2046_H
#define XPT2046_H

#include <Arduino.h>

/* Touch CS pin */
#define TOUCH_CS 16

/* XPT2046 commands */
#define XPT2046_X_CMD 0xD0  /* X position */
#define XPT2046_Y_CMD 0x90  /* Y position */
#define XPT2046_Z1_CMD 0xB0 /* Pressure Z1 */
#define XPT2046_Z2_CMD 0xC0 /* Pressure Z2 */

/* Calibration values (from corner touch test) */
#define TOUCH_MIN_X 750   /* Right edge (bottom-right X=826) */
#define TOUCH_MAX_X 3150  /* Left edge (top-left X=3057) */
#define TOUCH_MIN_Y 550   /* Bottom edge (bottom-right Y=603) */
#define TOUCH_MAX_Y 3350  /* Top edge (top-left Y=3259) */

/* Screen dimensions */
#define SCREEN_WIDTH 240
#define SCREEN_HEIGHT 320

class XPT2046
{
public:
    void init();
    bool touched();
    void getPoint(uint16_t *x, uint16_t *y);
    uint16_t getPressure();

private:
    uint16_t readChannel(uint8_t cmd);
    uint8_t spiTransfer(uint8_t data);
    void spiBegin();
    void spiEnd();
};

#endif
