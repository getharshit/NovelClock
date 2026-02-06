/**
 * Novel Clock - Quote Database
 * Uses generated quotes_data.h if available, otherwise fallback
 */

#include "quotes.h"
#include <stdio.h>

/* Check if full database exists */
#if __has_include("quotes_data.h")
    #include "quotes_data.h"
    #define USE_FULL_DATABASE 1
#else
    #define USE_FULL_DATABASE 0
#endif

#if !USE_FULL_DATABASE

/* Fallback: Sample quotes for each hour */
static const TimeQuote sampleQuotes[] = {
    /* 00:00 */ {"It was ", "midnight", ", and the city slept.", "The Great Gatsby", "F. Scott Fitzgerald"},
    /* 01:00 */ {"The clock struck ", "one", " in the silence.", "1984", "George Orwell"},
    /* 02:00 */ {"It was nearly ", "two o'clock", " in the morning.", "Crime and Punishment", "Fyodor Dostoevsky"},
    /* 03:00 */ {"At ", "three a.m.", " the world was still.", "Brave New World", "Aldous Huxley"},
    /* 04:00 */ {"The clock showed ", "four", " when he woke.", "The Metamorphosis", "Franz Kafka"},
    /* 05:00 */ {"It was ", "five o'clock", " and dawn approached.", "East of Eden", "John Steinbeck"},
    /* 06:00 */ {"At ", "six o'clock", " the day began.", "Pride and Prejudice", "Jane Austen"},
    /* 07:00 */ {"It was ", "seven in the morning", " and all was quiet.", "Jane Eyre", "Charlotte Bronte"},
    /* 08:00 */ {"The clock struck ", "eight", " as she entered.", "Wuthering Heights", "Emily Bronte"},
    /* 09:00 */ {"It was exactly ", "nine o'clock", " when it happened.", "And Then There Were None", "Agatha Christie"},
    /* 10:00 */ {"At ", "ten o'clock", " the meeting began.", "To Kill a Mockingbird", "Harper Lee"},
    /* 11:00 */ {"It was nearly ", "eleven", " when they arrived.", "The Catcher in the Rye", "J.D. Salinger"},
    /* 12:00 */ {"The clock struck ", "noon", " as the sun blazed.", "One Hundred Years of Solitude", "Gabriel Garcia Marquez"},
    /* 13:00 */ {"It was ", "one o'clock", " in the afternoon.", "The Sun Also Rises", "Ernest Hemingway"},
    /* 14:00 */ {"At ", "two in the afternoon", " the heat was unbearable.", "Love in the Time of Cholera", "Gabriel Garcia Marquez"},
    /* 15:00 */ {"It was ", "three o'clock", " and time for tea.", "Alice's Adventures in Wonderland", "Lewis Carroll"},
    /* 16:00 */ {"The clock showed ", "four o'clock", " as shadows grew.", "The Sound and the Fury", "William Faulkner"},
    /* 17:00 */ {"It was ", "five o'clock", " and evening approached.", "Mrs Dalloway", "Virginia Woolf"},
    /* 18:00 */ {"At ", "six o'clock", " dinner was announced.", "Anna Karenina", "Leo Tolstoy"},
    /* 19:00 */ {"It was ", "seven in the evening", " when the storm began.", "Rebecca", "Daphne du Maurier"},
    /* 20:00 */ {"The clock struck ", "eight", " as darkness fell.", "Dracula", "Bram Stoker"},
    /* 21:00 */ {"It was ", "nine o'clock", " at night.", "The Picture of Dorian Gray", "Oscar Wilde"},
    /* 22:00 */ {"At ", "ten o'clock", " the house grew quiet.", "The Haunting of Hill House", "Shirley Jackson"},
    /* 23:00 */ {"It was nearly ", "eleven o'clock", " when he returned.", "Frankenstein", "Mary Shelley"},
};

#define NUM_SAMPLE_QUOTES 24

#endif /* !USE_FULL_DATABASE */

/* Fallback quote buffer for generated time phrases */
static char fallbackFirst[32];
static char fallbackTime[32];
static TimeQuote fallbackQuote;

/* Hour words for fallback generation */
static const char* hourWords[] = {
    "twelve", "one", "two", "three", "four", "five",
    "six", "seven", "eight", "nine", "ten", "eleven"
};

const TimeQuote* getQuote(uint8_t hour, uint8_t minute) {
#if USE_FULL_DATABASE
    /* Use full database */
    uint16_t index = hour * 60 + minute;
    if (index < QUOTE_COUNT) {
        static TimeQuote result;
        result.quote_first = quoteDatabase[index].first;
        result.quote_time = quoteDatabase[index].time_phrase;
        result.quote_last = quoteDatabase[index].last;
        result.title = quoteDatabase[index].title;
        result.author = quoteDatabase[index].author;
        return &result;
    }
#else
    /* Use sample quotes based on hour */
    if (minute == 0 && hour < NUM_SAMPLE_QUOTES) {
        return &sampleQuotes[hour];
    }
#endif

    /* Generate fallback quote */
    snprintf(fallbackFirst, sizeof(fallbackFirst), "It was ");

    uint8_t h12 = hour % 12;
    if (h12 == 0) h12 = 12;
    const char* ampm = (hour < 12) ? "a.m." : "p.m.";

    if (minute == 0) {
        snprintf(fallbackTime, sizeof(fallbackTime), "%s o'clock %s", hourWords[h12 - 1], ampm);
    } else if (minute == 15) {
        snprintf(fallbackTime, sizeof(fallbackTime), "quarter past %s", hourWords[h12 - 1]);
    } else if (minute == 30) {
        snprintf(fallbackTime, sizeof(fallbackTime), "half past %s", hourWords[h12 - 1]);
    } else if (minute == 45) {
        uint8_t nextH = (h12 % 12) + 1;
        snprintf(fallbackTime, sizeof(fallbackTime), "quarter to %s", hourWords[nextH - 1]);
    } else {
        snprintf(fallbackTime, sizeof(fallbackTime), "%d:%02d %s", h12, minute, ampm);
    }

    fallbackQuote.quote_first = fallbackFirst;
    fallbackQuote.quote_time = fallbackTime;
    fallbackQuote.quote_last = " when the story continued.";
    fallbackQuote.title = "The Book of Hours";
    fallbackQuote.author = "Anonymous";

    return &fallbackQuote;
}
