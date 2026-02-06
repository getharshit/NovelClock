#!/usr/bin/env python3
"""
Download literature clock quotes and convert to C++ header
Source: https://johannesne.github.io/literature-clock/times/
"""

import json
import urllib.request
import os
import time

BASE_URL = "https://johannesne.github.io/literature-clock/times/"
OUTPUT_FILE = "../src/quotes_data.h"

def escape_cpp_string(s):
    """Escape string for C++ literal"""
    if not s:
        return ""
    return (s.replace('\\', '\\\\')
             .replace('"', '\\"')
             .replace('\n', '\\n')
             .replace('\r', '')
             .replace('<br>', ' ')
             .replace('<br/>', ' '))

def fetch_quotes():
    """Fetch all 1440 time quotes"""
    quotes = {}

    for hour in range(24):
        for minute in range(60):
            time_str = f"{hour:02d}_{minute:02d}"
            url = f"{BASE_URL}{time_str}.json"

            try:
                with urllib.request.urlopen(url, timeout=10) as response:
                    data = json.loads(response.read().decode('utf-8'))

                    # Pick first SFW quote
                    for quote in data:
                        if quote.get('sfw', 'yes') == 'yes':
                            quotes[f"{hour:02d}:{minute:02d}"] = {
                                'first': quote.get('quote_first', ''),
                                'time': quote.get('quote_time_case', ''),
                                'last': quote.get('quote_last', ''),
                                'title': quote.get('title', 'Unknown'),
                                'author': quote.get('author', 'Unknown')
                            }
                            break

                    if f"{hour:02d}:{minute:02d}" not in quotes:
                        # No SFW quote found, use first one anyway (truncated)
                        if data:
                            quote = data[0]
                            quotes[f"{hour:02d}:{minute:02d}"] = {
                                'first': quote.get('quote_first', '')[:100],
                                'time': quote.get('quote_time_case', ''),
                                'last': quote.get('quote_last', '')[:100],
                                'title': quote.get('title', 'Unknown'),
                                'author': quote.get('author', 'Unknown')
                            }

                print(f"Fetched {time_str} ({len(quotes)}/1440)")
                time.sleep(0.1)  # Be nice to the server

            except Exception as e:
                print(f"Error fetching {time_str}: {e}")
                # Add fallback
                quotes[f"{hour:02d}:{minute:02d}"] = {
                    'first': 'It was ',
                    'time': f'{hour:02d}:{minute:02d}',
                    'last': ' when time stood still.',
                    'title': 'The Book of Hours',
                    'author': 'Anonymous'
                }

    return quotes

def generate_cpp(quotes):
    """Generate C++ header file"""

    lines = [
        '/**',
        ' * Novel Clock - Full Quote Database',
        ' * Auto-generated from literature-clock project',
        ' * Source: https://github.com/JohannesNE/literature-clock',
        ' */',
        '',
        '#ifndef QUOTES_DATA_H',
        '#define QUOTES_DATA_H',
        '',
        '#include <Arduino.h>',
        '',
        '/* Store in flash memory */',
        '#define QUOTE_PROGMEM PROGMEM',
        '',
        'struct QuoteData {',
        '    const char* first;',
        '    const char* time_phrase;',
        '    const char* last;',
        '    const char* title;',
        '    const char* author;',
        '};',
        '',
        '/* Quote database - 1440 entries (one per minute) */',
        'const QuoteData QUOTE_PROGMEM quoteDatabase[] = {',
    ]

    for hour in range(24):
        for minute in range(60):
            key = f"{hour:02d}:{minute:02d}"
            q = quotes.get(key, {
                'first': 'It was ',
                'time': key,
                'last': '.',
                'title': 'Unknown',
                'author': 'Unknown'
            })

            # Truncate long quotes to save memory
            first = escape_cpp_string(q['first'][:150])
            time_phrase = escape_cpp_string(q['time'][:50])
            last = escape_cpp_string(q['last'][:150])
            title = escape_cpp_string(q['title'][:50])
            author = escape_cpp_string(q['author'][:50])

            lines.append(f'    /* {key} */')
            lines.append(f'    {{"{first}", "{time_phrase}", "{last}", "{title}", "{author}"}},')

    lines.append('};')
    lines.append('')
    lines.append('#define QUOTE_COUNT 1440')
    lines.append('')
    lines.append('#endif /* QUOTES_DATA_H */')
    lines.append('')

    return '\n'.join(lines)

def main():
    print("Downloading quotes from literature-clock...")
    quotes = fetch_quotes()

    print(f"\nFetched {len(quotes)} quotes")
    print("Generating C++ header...")

    cpp_content = generate_cpp(quotes)

    # Ensure output directory exists
    os.makedirs(os.path.dirname(OUTPUT_FILE), exist_ok=True)

    with open(OUTPUT_FILE, 'w', encoding='utf-8') as f:
        f.write(cpp_content)

    print(f"Written to {OUTPUT_FILE}")
    print("Done!")

if __name__ == "__main__":
    main()
