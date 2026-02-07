# Touch Controller Audit Document

## Project: Novel Clock
**Date:** 2024-02-07
**Status:** Touch not working - XPT2046 MISO appears disconnected

---

## 1. Hardware Configuration

### Platform
- **MCU:** Raspberry Pi Pico WH (RP2040)
- **Display Module:** Waveshare Pico-ResTouch-LCD-2.8
- **Display Controller:** ST7789 (240x320, RGB565)
- **Touch Controller:** XPT2046 (Resistive touch)

### Pin Assignments (from Waveshare documentation)

| Function | GPIO Pin | Notes |
|----------|----------|-------|
| **Display (ST7789)** | | |
| LCD_MOSI | GP11 | SPI1 TX |
| LCD_MISO | GP12 | SPI1 RX (unused by ST7789) |
| LCD_SCLK | GP10 | SPI1 SCK |
| LCD_CS | GP9 | Display chip select |
| LCD_DC | GP8 | Data/Command |
| LCD_RST | GP15 | Reset |
| LCD_BL | GP13 | Backlight |
| **Touch (XPT2046)** | | |
| T_CLK | GP10 | Shared with display |
| T_DIN | GP11 | Shared with display (MOSI) |
| T_DO | GP12 | Shared with display (MISO) |
| T_CS | GP16 | Touch chip select |
| T_IRQ | GP17 | Touch interrupt |

### SPI Configuration
- **Display:** SPI1, MODE3, 40 MHz
- **Touch:** SPI1, MODE0, 1-2.5 MHz
- Both share the same SPI bus with different CS pins

---

## 2. Software Stack

### Libraries
- **LVGL 8.4.0** - UI framework
- **Arduino-Pico (earlephilhower)** - RP2040 Arduino core
- **No TFT_eSPI** - Using custom ST7789 driver

### Key Files
```
src/
├── main.cpp          - LVGL setup, touch callback
├── st7789.h/.cpp     - Display driver (working)
├── xpt2046.h/.cpp    - Touch driver (NOT working)
├── quotes.h          - Literary quotes data
└── lv_conf.h         - LVGL configuration
```

### XPT2046 Command Bytes Used
| Command | Hex | Description |
|---------|-----|-------------|
| X_CMD | 0xD0 | Read X position |
| Y_CMD | 0x90 | Read Y position |
| Z1_CMD | 0xB0 | Read pressure Z1 |
| Z2_CMD | 0xC0 | Read pressure Z2 |

---

## 3. Problem Description

### Symptom
- **Display:** Works perfectly (ST7789 via SPI1)
- **Touch:** Does not respond with valid data

### Observed Behavior

| Condition | MISO (GP12) Reading | T_IRQ (GP17) State |
|-----------|---------------------|-------------------|
| Not touching | 0x00, 0x00 | Always LOW |
| Touching screen | 0xFF, 0xFF | Always LOW |

### Expected Behavior

| Condition | MISO Reading | T_IRQ State |
|-----------|--------------|-------------|
| Not touching | Varies (ADC noise) | HIGH |
| Touching screen | 0x100-0xF00 range | LOW |

### Key Observations
1. **MISO returns only 0x00 or 0xFF** - No intermediate ADC values
2. **T_IRQ is stuck LOW** - Should be HIGH when not touched
3. **Touch physically affects readings** - Capacitive coupling changes 0x00 to 0xFF
4. **No actual SPI data transfer** - XPT2046 is not driving the MISO line

---

## 4. Debugging Attempts

### Attempt 1: Hardware SPI Mode Switching
**Approach:** Use SPI1 for both display and touch, switching between MODE3 and MODE0.
```cpp
SPI1.endTransaction();
SPI1.beginTransaction(SPISettings(2500000, MSBFIRST, SPI_MODE0));
// ... touch read
SPI1.endTransaction();
SPI1.beginTransaction(SPISettings(40000000, MSBFIRST, SPI_MODE3));
```
**Result:** MISO returns 0x00/0xFF only

### Attempt 2: Full SPI Reinitialization
**Approach:** Call SPI1.end() and SPI1.begin() between operations.
```cpp
SPI1.end();
SPI1.setTX(11);
SPI1.setRX(12);
SPI1.setSCK(10);
SPI1.begin();
SPI1.beginTransaction(touchSpiSettings);
```
**Result:** Same 0x00/0xFF pattern

### Attempt 3: Software Bit-Bang SPI
**Approach:** Bypass hardware SPI entirely, use manual GPIO toggling.
```cpp
for (int i = 7; i >= 0; i--) {
    digitalWrite(MOSI, (data >> i) & 1);
    delayMicroseconds(2);
    digitalWrite(SCK, HIGH);
    delayMicroseconds(2);
    result |= (digitalRead(MISO) << i);
    digitalWrite(SCK, LOW);
    delayMicroseconds(2);
}
```
**Result:** Same 0x00/0xFF pattern

### Attempt 4: Timing Variations
**Approach:** Tried different delays between SPI operations.
- 2 microseconds
- 10 microseconds
- 20 microseconds
- 50 microseconds

**Result:** No change

### Attempt 5: MISO Pull Configuration
**Approach:** Tried different pull resistor configurations.
- INPUT (floating)
- INPUT_PULLUP
- INPUT_PULLDOWN

**Result:** No change in behavior

### Attempt 6: IRQ Line Monitoring
**Approach:** Monitor T_IRQ to see if touch detection works at hardware level.
```cpp
bool irqLow = (digitalRead(TOUCH_IRQ) == LOW);
Serial.printf("IRQ=%d\n", irqLow ? 0 : 1);
```
**Result:** IRQ always reads LOW (stuck)

### Attempt 7: Power-Down Mode Bits
**Approach:** Tried different PD1/PD0 settings in XPT2046 commands.
- PD1=0, PD0=0 (power down, PENIRQ enabled)
- PD1=0, PD0=1 (reference on, PENIRQ disabled)
- PD1=1, PD0=1 (ADC on, PENIRQ disabled)

**Result:** No change

---

## 5. Sample Debug Output

```
=== Novel Clock (Pure LVGL) ===
ST7789 initialized (direct SPI1)
XPT2046: Initialized
Touch CS=16, IRQ=17
Ready

XPT cmd=0xB0 hi=0x00 lo=0x00 res=0
XPT cmd=0xC0 hi=0x00 lo=0x00 res=0
IRQ=0 Pressure: 0 (valid: 100-3000)

[User touches screen]

XPT cmd=0xB0 hi=0xFF lo=0xFF res=8191
XPT cmd=0xC0 hi=0xFF lo=0xFF res=8191
IRQ=0 Pressure: 4095 (valid: 100-3000)

[User releases]

XPT cmd=0xB0 hi=0x00 lo=0x00 res=0
XPT cmd=0xC0 hi=0x00 lo=0x00 res=0
IRQ=0 Pressure: 0 (valid: 100-3000)
```

---

## 6. Hypothesis

### Primary Hypothesis: MISO Line Not Connected
The XPT2046's DOUT (data out) pin is either:
1. Not physically connected to GP12
2. Has a cold solder joint
3. Has a broken trace on the PCB
4. Is connected but XPT2046 chip is not powered/functioning

### Evidence Supporting This
1. MISO reads only 0x00 (floating low) or 0xFF (capacitive coupling from touch)
2. T_IRQ stuck LOW suggests XPT2046 not responding to commands
3. No intermediate ADC values ever observed
4. Display works fine on same SPI bus

### Alternative Hypothesis: CS Line Issue
The T_CS (GP16) line might not be connected or functioning:
1. XPT2046 never gets selected
2. Therefore never drives MISO
3. Would also explain stuck IRQ

---

## 7. Current Workaround

### Implementation
Since touch detection via capacitive coupling works (0x00 -> 0xFF pattern):
```cpp
bool XPT2046::touched() {
    uint16_t pressure = getPressure();
    // Pressure > 1000 indicates touch via capacitive coupling
    return (pressure > 1000);
}

void XPT2046::getPoint(uint16_t *x, uint16_t *y) {
    // Return screen center since we can't read X/Y
    *x = SCREEN_WIDTH / 2;   // 120
    *y = SCREEN_HEIGHT / 2;  // 160
}
```

### Limitations
- Touch detection works (tap anywhere = detected)
- No position information (all touches = screen center)
- Good enough for single-button apps, not for multi-touch or position-sensitive UIs

---

## 8. Recommended Next Steps

### Hardware Checks
1. **Visual inspection** - Check solder joints on XPT2046 chip
2. **Continuity test** - Verify GP12 connects to XPT2046 DOUT
3. **Continuity test** - Verify GP16 connects to XPT2046 CS
4. **Voltage check** - Verify XPT2046 has 3.3V power
5. **Different module** - Try another Waveshare module if available

### Software Tests
1. **Swap MISO pin** - Try reading from different GPIO in case of routing difference
2. **Scope analysis** - Use oscilloscope to see actual SPI signals
3. **Different library** - Try TFT_eSPI with touch enabled (previously caused issues)

---

## 9. File Locations

### Project Path
```
c:\Users\admin\Documents\PlatformIO\Projects\novel clock\
```

### Key Source Files
- `src/xpt2046.cpp` - Touch driver implementation
- `src/xpt2046.h` - Touch driver header
- `src/st7789.cpp` - Display driver (working)
- `src/main.cpp` - Main application
- `platformio.ini` - Build configuration

---

## 10. Contact/Context

This is part of a "Novel Clock" project that displays literary quotes containing the current time. The touch functionality is needed to:
1. Tap main screen to enter time-setting mode
2. Use +/- buttons to adjust hours/minutes
3. Tap OK to confirm and return to main screen

Currently blocked on touch not providing position data.
