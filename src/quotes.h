/**
 * Novel Clock - Quote Data Structure
 * Literary quotes for every minute of the day
 */

#ifndef QUOTES_H
#define QUOTES_H

#include <Arduino.h>

struct TimeQuote {
    const char* quote_first;   /* Text before time reference */
    const char* quote_time;    /* The time phrase (will be highlighted) */
    const char* quote_last;    /* Text after time reference */
    const char* title;         /* Book title */
    const char* author;        /* Author name */
};

/* Get quote for specific hour and minute */
const TimeQuote* getQuote(uint8_t hour, uint8_t minute);

/* Total minutes in a day */
#define MINUTES_PER_DAY 1440

#endif
