/**
 * Novel Clock - Literary Time Display
 * Pure LVGL with direct ST7789 + XPT2046 drivers
 */

#include <Arduino.h>
#include <lvgl.h>
#include "st7789.h"
#include "xpt2046.h"
#include "quotes.h"

/* Custom font */
LV_FONT_DECLARE(karina_16);

/* Luxury color palette (LVGL format) */
#define COLOR_BG      lv_color_hex(0xFFFFFF)  /* White */
#define COLOR_TEXT    lv_color_hex(0x0F2147)  /* Ink blue */
#define COLOR_TIME    lv_color_hex(0x1A3A6E)  /* Deep blue */
#define COLOR_TITLE   lv_color_hex(0x2C5282)  /* Medium blue */
#define COLOR_DIM     lv_color_hex(0xB0BEC5)  /* Light gray */

/* Touch controller */
XPT2046 touch;

/* LVGL display buffer */
static lv_disp_draw_buf_t draw_buf;
static lv_color_t buf[SCREEN_WIDTH * 20];

/* LVGL display driver */
static lv_disp_drv_t disp_drv;
static lv_indev_drv_t indev_drv;

/* Clock state */
static uint8_t currentHour = 12;
static uint8_t currentMinute = 0;
static unsigned long lastMinuteUpdate = 0;
static const unsigned long MINUTE_MS = 60000;

/* UI elements */
static lv_obj_t *mainScreen = NULL;
static lv_obj_t *settingsScreen = NULL;
static lv_obj_t *quoteLabel = NULL;
static lv_obj_t *titleLabel = NULL;
static lv_obj_t *authorLabel = NULL;
static lv_obj_t *timeLabel = NULL;
static lv_obj_t *settingsTimeLabel = NULL;

/* Display flush callback */
void disp_flush(lv_disp_drv_t *disp, const lv_area_t *area, lv_color_t *color_p) {
    st7789_flush(area->x1, area->y1, area->x2, area->y2, (uint16_t*)color_p);
    lv_disp_flush_ready(disp);
}

/* Touch read callback */
void touch_read(lv_indev_drv_t *indev, lv_indev_data_t *data) {
    if (touch.touched()) {
        uint16_t x, y;
        touch.getPoint(&x, &y);
        data->point.x = x;
        data->point.y = y;
        data->state = LV_INDEV_STATE_PRESSED;
    } else {
        data->state = LV_INDEV_STATE_RELEASED;
    }
}

/* Forward declarations */
void createMainScreen();
void createSettingsScreen();
void updateMainScreen();
void updateSettingsDisplay();

/* Settings button callbacks */
static void hourPlusCb(lv_event_t *e) {
    currentHour = (currentHour + 1) % 24;
    updateSettingsDisplay();
}

static void hourMinusCb(lv_event_t *e) {
    currentHour = (currentHour + 23) % 24;
    updateSettingsDisplay();
}

static void minPlusCb(lv_event_t *e) {
    currentMinute = (currentMinute + 1) % 60;
    updateSettingsDisplay();
}

static void minMinusCb(lv_event_t *e) {
    currentMinute = (currentMinute + 59) % 60;
    updateSettingsDisplay();
}

static void okCb(lv_event_t *e) {
    lastMinuteUpdate = millis();
    lv_scr_load(mainScreen);
    updateMainScreen();
}

static void mainScreenCb(lv_event_t *e) {
    lv_scr_load(settingsScreen);
    updateSettingsDisplay();
}

void createMainScreen() {
    mainScreen = lv_obj_create(NULL);
    lv_obj_set_style_bg_color(mainScreen, COLOR_BG, 0);

    /* Quote text - fixed size to prevent overflow into metadata area */
    quoteLabel = lv_label_create(mainScreen);
    lv_obj_set_size(quoteLabel, 200, 210);  /* Width=200, Height=210 (y40 to y250, before divider) */
    lv_label_set_long_mode(quoteLabel, LV_LABEL_LONG_WRAP);
    lv_obj_set_style_text_color(quoteLabel, COLOR_TEXT, 0);
    lv_obj_set_style_text_font(quoteLabel, &lv_font_montserrat_16, 0);
    lv_obj_align(quoteLabel, LV_ALIGN_TOP_LEFT, 20, 40);

    /* Divider line */
    static lv_point_t line_points[] = {{20, 0}, {220, 0}};
    lv_obj_t *line = lv_line_create(mainScreen);
    lv_line_set_points(line, line_points, 2);
    lv_obj_set_style_line_color(line, COLOR_DIM, 0);
    lv_obj_align(line, LV_ALIGN_TOP_LEFT, 0, 255);

    /* Title */
    titleLabel = lv_label_create(mainScreen);
    lv_obj_set_style_text_color(titleLabel, COLOR_TITLE, 0);
    lv_obj_set_style_text_font(titleLabel, &lv_font_montserrat_12, 0);
    lv_obj_align(titleLabel, LV_ALIGN_TOP_LEFT, 20, 265);

    /* Author */
    authorLabel = lv_label_create(mainScreen);
    lv_obj_set_style_text_color(authorLabel, COLOR_DIM, 0);
    lv_obj_set_style_text_font(authorLabel, &lv_font_montserrat_12, 0);
    lv_obj_align(authorLabel, LV_ALIGN_TOP_LEFT, 20, 285);

    /* Time corner */
    timeLabel = lv_label_create(mainScreen);
    lv_obj_set_style_text_color(timeLabel, COLOR_DIM, 0);
    lv_obj_set_style_text_font(timeLabel, &lv_font_montserrat_12, 0);
    lv_obj_align(timeLabel, LV_ALIGN_BOTTOM_RIGHT, -10, -10);

    /* Tap to enter settings */
    lv_obj_add_event_cb(mainScreen, mainScreenCb, LV_EVENT_CLICKED, NULL);
}

void createSettingsScreen() {
    settingsScreen = lv_obj_create(NULL);
    lv_obj_set_style_bg_color(settingsScreen, COLOR_BG, 0);

    /* Title */
    lv_obj_t *title = lv_label_create(settingsScreen);
    lv_label_set_text(title, "SET TIME");
    lv_obj_set_style_text_color(title, COLOR_TEXT, 0);
    lv_obj_set_style_text_font(title, &lv_font_montserrat_16, 0);
    lv_obj_align(title, LV_ALIGN_TOP_MID, 0, 20);

    /* Time display */
    settingsTimeLabel = lv_label_create(settingsScreen);
    lv_obj_set_style_text_color(settingsTimeLabel, COLOR_TIME, 0);
    lv_obj_set_style_text_font(settingsTimeLabel, &lv_font_montserrat_16, 0);
    lv_obj_align(settingsTimeLabel, LV_ALIGN_TOP_MID, 0, 60);

    /* Hour buttons */
    lv_obj_t *hourUp = lv_btn_create(settingsScreen);
    lv_obj_set_size(hourUp, 60, 40);
    lv_obj_align(hourUp, LV_ALIGN_TOP_LEFT, 30, 110);
    lv_obj_add_event_cb(hourUp, hourPlusCb, LV_EVENT_CLICKED, NULL);
    lv_obj_t *hourUpLbl = lv_label_create(hourUp);
    lv_label_set_text(hourUpLbl, "H +");
    lv_obj_center(hourUpLbl);

    lv_obj_t *hourDown = lv_btn_create(settingsScreen);
    lv_obj_set_size(hourDown, 60, 40);
    lv_obj_align(hourDown, LV_ALIGN_TOP_LEFT, 30, 160);
    lv_obj_add_event_cb(hourDown, hourMinusCb, LV_EVENT_CLICKED, NULL);
    lv_obj_t *hourDownLbl = lv_label_create(hourDown);
    lv_label_set_text(hourDownLbl, "H -");
    lv_obj_center(hourDownLbl);

    /* Minute buttons */
    lv_obj_t *minUp = lv_btn_create(settingsScreen);
    lv_obj_set_size(minUp, 60, 40);
    lv_obj_align(minUp, LV_ALIGN_TOP_RIGHT, -30, 110);
    lv_obj_add_event_cb(minUp, minPlusCb, LV_EVENT_CLICKED, NULL);
    lv_obj_t *minUpLbl = lv_label_create(minUp);
    lv_label_set_text(minUpLbl, "M +");
    lv_obj_center(minUpLbl);

    lv_obj_t *minDown = lv_btn_create(settingsScreen);
    lv_obj_set_size(minDown, 60, 40);
    lv_obj_align(minDown, LV_ALIGN_TOP_RIGHT, -30, 160);
    lv_obj_add_event_cb(minDown, minMinusCb, LV_EVENT_CLICKED, NULL);
    lv_obj_t *minDownLbl = lv_label_create(minDown);
    lv_label_set_text(minDownLbl, "M -");
    lv_obj_center(minDownLbl);

    /* OK button */
    lv_obj_t *okBtn = lv_btn_create(settingsScreen);
    lv_obj_set_size(okBtn, 100, 50);
    lv_obj_align(okBtn, LV_ALIGN_BOTTOM_MID, 0, -30);
    lv_obj_set_style_bg_color(okBtn, COLOR_TIME, 0);
    lv_obj_add_event_cb(okBtn, okCb, LV_EVENT_CLICKED, NULL);
    lv_obj_t *okLbl = lv_label_create(okBtn);
    lv_label_set_text(okLbl, "OK");
    lv_obj_center(okLbl);
}

void updateMainScreen() {
    const TimeQuote *quote = getQuote(currentHour, currentMinute);

    /* Build quote text with highlighted time */
    static char quoteBuf[512];
    snprintf(quoteBuf, sizeof(quoteBuf), "%s#C6B898 %s# %s",
             quote->quote_first, quote->quote_time, quote->quote_last);
    lv_label_set_recolor(quoteLabel, true);
    lv_label_set_text(quoteLabel, quoteBuf);

    lv_label_set_text(titleLabel, quote->title);
    lv_label_set_text(authorLabel, quote->author);

    static char timeBuf[8];
    snprintf(timeBuf, sizeof(timeBuf), "%02d:%02d", currentHour, currentMinute);
    lv_label_set_text(timeLabel, timeBuf);
}

void updateSettingsDisplay() {
    static char timeBuf[8];
    snprintf(timeBuf, sizeof(timeBuf), "%02d:%02d", currentHour, currentMinute);
    lv_label_set_text(settingsTimeLabel, timeBuf);
}

void setup() {
    Serial.begin(115200);
    delay(500);
    Serial.println("\n=== Novel Clock (Pure LVGL) ===");

    /* Initialize display */
    st7789_init();

    /* Initialize touch */
    touch.init();

    /* Initialize LVGL */
    lv_init();

    /* Initialize display buffer */
    lv_disp_draw_buf_init(&draw_buf, buf, NULL, SCREEN_WIDTH * 20);

    /* Initialize display driver */
    lv_disp_drv_init(&disp_drv);
    disp_drv.hor_res = SCREEN_WIDTH;
    disp_drv.ver_res = SCREEN_HEIGHT;
    disp_drv.flush_cb = disp_flush;
    disp_drv.draw_buf = &draw_buf;
    lv_disp_drv_register(&disp_drv);

    /* Initialize touch driver */
    lv_indev_drv_init(&indev_drv);
    indev_drv.type = LV_INDEV_TYPE_POINTER;
    indev_drv.read_cb = touch_read;
    lv_indev_drv_register(&indev_drv);

    /* Create screens */
    createMainScreen();
    createSettingsScreen();

    /* Load main screen */
    lv_scr_load(mainScreen);
    updateMainScreen();

    lastMinuteUpdate = millis();
    Serial.println("Ready");
}

void loop() {
    /* Update time every minute */
    if (millis() - lastMinuteUpdate >= MINUTE_MS) {
        lastMinuteUpdate = millis();
        currentMinute++;
        if (currentMinute >= 60) {
            currentMinute = 0;
            currentHour = (currentHour + 1) % 24;
        }
        if (lv_scr_act() == mainScreen) {
            updateMainScreen();
        }
    }

    /* LVGL tick */
    lv_timer_handler();
    delay(5);
}
