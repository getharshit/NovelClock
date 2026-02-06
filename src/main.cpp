/**
 * Novel Clock - Literary Time Display
 * Luxury theme with smooth fonts
 */

#include <Arduino.h>
#include <TFT_eSPI.h>
#include "xpt2046.h"
#include "quotes.h"

#define SCREEN_WIDTH  240
#define SCREEN_HEIGHT 320

/* Luxury color palette */
#define BG_COLOR      0x0000  /* Pure black */
#define TEXT_COLOR    0xDEDB  /* Warm cream */
#define TIME_COLOR    0xC618  /* Champagne gold */
#define TITLE_COLOR   0x9CD3  /* Muted silver */
#define DIM_COLOR     0x4208  /* Charcoal */

/* Layout constants */
#define PADDING       20
#define MAX_WIDTH     (SCREEN_WIDTH - PADDING * 2)

TFT_eSPI tft = TFT_eSPI();
XPT2046 touch;

static uint8_t currentHour = 12;
static uint8_t currentMinute = 0;
static unsigned long lastMinuteUpdate = 0;
static const unsigned long MINUTE_MS = 60000;
static unsigned long lastTouchTime = 0;
static const unsigned long TOUCH_DEBOUNCE_MS = 300;
static bool inSettingsMode = false;

/* Draw text with word wrap within max width */
/* Uses Font 4 (26px smooth) */
int drawWrappedText(const char* text, int x, int y, int maxW, uint16_t color) {
    tft.setTextColor(color, BG_COLOR);
    tft.setTextFont(4);  /* Smooth 26px font */

    String str = String(text);
    int curX = x;
    int curY = y;
    int spaceWidth = tft.textWidth(" ");
    int lineHeight = tft.fontHeight() + 2;

    int start = 0;
    while (start < (int)str.length()) {
        int end = str.indexOf(' ', start);
        if (end == -1) end = str.length();

        String word = str.substring(start, end);
        int wordWidth = tft.textWidth(word);

        if (curX + wordWidth > x + maxW && curX > x) {
            curX = x;
            curY += lineHeight;
        }

        tft.setCursor(curX, curY);
        tft.print(word);
        curX += wordWidth + spaceWidth;

        start = end + 1;
    }

    return curY + lineHeight;
}

void drawMainScreen() {
    tft.fillScreen(BG_COLOR);

    const TimeQuote* quote = getQuote(currentHour, currentMinute);

    int y = 40;

    /* Draw quote with wrapping and padding */
    y = drawWrappedText(quote->quote_first, PADDING, y, MAX_WIDTH, TEXT_COLOR);

    /* Time part - gold */
    tft.setTextColor(TIME_COLOR, BG_COLOR);
    tft.setTextFont(4);
    int timeWidth = tft.textWidth(quote->quote_time);
    tft.setCursor(PADDING, y);
    tft.print(quote->quote_time);

    /* Last part */
    if (strlen(quote->quote_last) > 0) {
        int startX = PADDING + timeWidth + tft.textWidth(" ");
        y = drawWrappedText(quote->quote_last, startX, y, MAX_WIDTH - timeWidth - tft.textWidth(" "), TEXT_COLOR);
    } else {
        y += tft.fontHeight() + 8;
    }

    /* Divider */
    tft.drawFastHLine(PADDING, 215, MAX_WIDTH, DIM_COLOR);

    /* Title - Font 2 (small smooth) */
    tft.setTextFont(2);
    tft.setTextColor(TITLE_COLOR, BG_COLOR);
    tft.setCursor(PADDING, 230);
    tft.print(quote->title);

    /* Author */
    tft.setTextColor(DIM_COLOR, BG_COLOR);
    tft.setCursor(PADDING, 250);
    tft.print(quote->author);

    /* Time corner */
    char timeBuf[8];
    snprintf(timeBuf, sizeof(timeBuf), "%02d:%02d", currentHour, currentMinute);
    tft.setCursor(185, 300);
    tft.print(timeBuf);
}

void drawSettingsScreen() {
    tft.fillScreen(BG_COLOR);

    /* Title */
    tft.setTextFont(2);
    tft.setTextColor(TEXT_COLOR, BG_COLOR);
    tft.setCursor(80, 20);
    tft.print("SET TIME");

    /* Hour label */
    tft.setTextColor(DIM_COLOR, BG_COLOR);
    tft.setCursor(42, 50);
    tft.print("HOUR");

    /* Hour UP */
    tft.fillTriangle(55, 65, 35, 95, 75, 95, TIME_COLOR);

    /* Hour value - Font 6 (large) */
    tft.setTextFont(6);
    char hourBuf[4];
    snprintf(hourBuf, sizeof(hourBuf), "%02d", currentHour);
    tft.setTextColor(TEXT_COLOR, BG_COLOR);
    tft.setCursor(25, 110);
    tft.print(hourBuf);

    /* Hour DOWN */
    tft.fillTriangle(55, 200, 35, 170, 75, 170, TIME_COLOR);

    /* Colon */
    tft.setCursor(95, 110);
    tft.print(":");

    /* Minute label */
    tft.setTextFont(2);
    tft.setTextColor(DIM_COLOR, BG_COLOR);
    tft.setCursor(157, 50);
    tft.print("MIN");

    /* Minute UP */
    tft.fillTriangle(170, 65, 150, 95, 190, 95, TIME_COLOR);

    /* Minute value */
    tft.setTextFont(6);
    char minBuf[4];
    snprintf(minBuf, sizeof(minBuf), "%02d", currentMinute);
    tft.setTextColor(TEXT_COLOR, BG_COLOR);
    tft.setCursor(140, 110);
    tft.print(minBuf);

    /* Minute DOWN */
    tft.fillTriangle(170, 200, 150, 170, 190, 170, TIME_COLOR);

    /* OK button */
    tft.fillRoundRect(70, 230, 100, 40, 8, TIME_COLOR);
    tft.setTextFont(4);
    tft.setTextColor(BG_COLOR, TIME_COLOR);
    tft.setCursor(100, 240);
    tft.print("OK");
}

void updateSettingsTime() {
    tft.fillRect(20, 105, 85, 60, BG_COLOR);
    tft.setTextFont(6);
    char hourBuf[4];
    snprintf(hourBuf, sizeof(hourBuf), "%02d", currentHour);
    tft.setTextColor(TEXT_COLOR, BG_COLOR);
    tft.setCursor(25, 110);
    tft.print(hourBuf);

    tft.fillRect(135, 105, 85, 60, BG_COLOR);
    char minBuf[4];
    snprintf(minBuf, sizeof(minBuf), "%02d", currentMinute);
    tft.setCursor(140, 110);
    tft.print(minBuf);
}

void setup() {
    Serial.begin(115200);
    delay(500);
    Serial.println("\n=== Novel Clock ===");

    tft.init();
    tft.setRotation(0);
    touch.init();

    drawMainScreen();
    lastMinuteUpdate = millis();
    Serial.println("Ready");
}

void loop() {
    if (!inSettingsMode && millis() - lastMinuteUpdate >= MINUTE_MS) {
        lastMinuteUpdate = millis();
        currentMinute++;
        if (currentMinute >= 60) {
            currentMinute = 0;
            currentHour = (currentHour + 1) % 24;
        }
        drawMainScreen();
    }

    if (touch.touched()) {
        if (millis() - lastTouchTime >= TOUCH_DEBOUNCE_MS) {
            lastTouchTime = millis();

            uint16_t x, y;
            touch.getPoint(&x, &y);
            Serial.printf("T:%d,%d m=%d\n", x, y, inSettingsMode);

            if (inSettingsMode) {
                bool left = (x < 120);
                bool upZone = (y < 100);
                bool downZone = (y >= 160 && y < 220);
                bool okZone = (y >= 220);

                if (upZone && left) {
                    currentHour = (currentHour + 1) % 24;
                    Serial.println("H+");
                    updateSettingsTime();
                }
                else if (upZone && !left) {
                    currentMinute = (currentMinute + 1) % 60;
                    Serial.println("M+");
                    updateSettingsTime();
                }
                else if (downZone && left) {
                    currentHour = (currentHour + 23) % 24;
                    Serial.println("H-");
                    updateSettingsTime();
                }
                else if (downZone && !left) {
                    currentMinute = (currentMinute + 59) % 60;
                    Serial.println("M-");
                    updateSettingsTime();
                }
                else if (okZone) {
                    Serial.println("OK");
                    inSettingsMode = false;
                    lastMinuteUpdate = millis();
                    drawMainScreen();
                }
            } else {
                Serial.println("->Settings");
                inSettingsMode = true;
                drawSettingsScreen();
            }
        }
    }

    delay(10);
}
