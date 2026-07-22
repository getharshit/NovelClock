# Novel Clock

A clock that tells time through literature. Instead of plain digits, it displays passages from famous novels where the current time is naturally mentioned in the text — a new quote every minute, 1,440 unique literary moments per day.

> *"While they were drinking at the fountain, church clocks began to strike **midnight**. Missis said gladly, Oh, Pongo, its tomorrow!"*
> — The 101 Dalmatians, Dodie Smith

# Demo 
## https://www.instagram.com/s/aGlnaGxpZ2h0OjE3OTM1NDc5OTk5MTY2ODgz?story_media_id=3854286538872630413&igsh=ODRpdmRyYzNhc29x

## Hardware

| Component | Description |
|-----------|-------------|
| **Raspberry Pi Pico 2 W** (with Header) | Microcontroller with WiFi capability |
| **[Pico-ResTouch-LCD-2.8](https://www.waveshare.com/pico-restouch-lcd-2.8.htm)** | 2.8" IPS touchscreen (320x240, ST7789 + XPT2046) |

### Assembly

The display is a HAT-style module — just plug it directly onto the Pico's header pins. No wiring, no soldering, no breadboard needed.

## Features

- **1,440 literary quotes** — one for every minute of the day, sourced from novels spanning centuries of literature
- **Highlighted time phrases** — the time reference within each passage is highlighted in bronze so it stands out
- **Book metadata** — title and author shown below each quote
- **Touch UI** — tap the screen to enter time-setting mode; use on-screen buttons to adjust hours and minutes
- **Clean design** — ink-blue text on a white background with a custom serif font

## Getting Started

### Prerequisites

- [PlatformIO](https://platformio.org/) — install as a [VS Code extension](https://platformio.org/install/ide?install=vscode) or use the [CLI](https://platformio.org/install/cli)

### Build & Upload

1. Clone or download this repository
2. Open the project folder in PlatformIO (VS Code: **File > Open Folder**, then select the project root)
3. PlatformIO will automatically detect the `platformio.ini` and install dependencies (LVGL)
4. Connect the Pico to your computer via USB
5. Click **Build** then **Upload** in the PlatformIO toolbar (or run `pio run -t upload` from the terminal)

That's it — the clock boots up and starts displaying quotes immediately.

### Setting the Time

On first boot the clock starts at 12:00. Tap anywhere on the display to open the time-setting screen, adjust hours and minutes with the **H+/H-** and **M+/M-** buttons, then tap **OK** to confirm.

## How It Works

The clock is built around three main pieces:

1. **Quote database** (`src/quotes_data.h`) — 1,440 pre-formatted literary passages stored in flash memory. Each entry contains the text split into three parts: the text before the time reference, the time phrase itself, and the text after it. This allows the UI to highlight the time phrase in a different color.

2. **Display & UI** (`src/main.cpp`) — uses [LVGL](https://lvgl.io/) (v8.3) to render the quote, book info, and current time on the ST7789 display. A custom SPI driver (`src/st7789.cpp`) and touch driver (`src/xpt2046.cpp`) handle the hardware directly.

3. **Time keeping** — a simple software clock that advances one minute every 60 seconds. No internet connection required.

## Project Structure

```
├── platformio.ini          # Build configuration (board, libs, flags)
├── include/
│   └── Karina.ttf          # Custom serif font
├── src/
│   ├── main.cpp            # Application logic & LVGL UI
│   ├── st7789.h/cpp        # ST7789 display driver (SPI)
│   ├── xpt2046.h/cpp       # XPT2046 touch driver (SPI)
│   ├── quotes.h/cpp        # Quote lookup interface
│   ├── quotes_data.h       # 1,440 literary quotes
│   ├── karina_16.c         # Compiled font glyphs for LVGL
│   └── lv_conf.h           # LVGL configuration
└── scripts/
    └── download_quotes.py  # Utility to regenerate quote data
```

## Regenerating Quotes

The quote data comes from the [literature-clock](https://github.com/JohannesNE/literature-clock) project. To regenerate or update the quotes:

```bash
cd scripts
python download_quotes.py
```

This fetches quotes from the literature-clock API and generates `quotes_data.h` with entries for all 1,440 minutes. Long quotes are automatically truncated to fit the display's memory constraints.

## Credits

- Quote data sourced from [literature-clock](https://github.com/JohannesNE/literature-clock) by Johannes Enevoldsen
- Display graphics powered by [LVGL](https://lvgl.io/)
- Inspired by the concept of literary clocks that tell time through the words of great authors
