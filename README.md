# rtlcat

`rtlcat` is a small command-line utility written in C++ that displays UTF-8 Hebrew text correctly on Linux virtual terminals (TTYs) by reversing the order of Unicode code points before printing.

The project was created as a learning exercise in Unicode, UTF-8 encoding/decoding, and bit manipulation.

## Motivation

Modern terminal emulators such as GNOME Terminal and Konsole implement the Unicode Bidirectional Algorithm, so Hebrew text is displayed correctly.

The Linux virtual console (TTY), however, does not fully support bidirectional text, causing Hebrew to appear left-to-right.

`rtlcat` is an attempt to solve this limitation for simple Hebrew text.

## Features

- Reads UTF-8 text files
- Decodes UTF-8 into Unicode code points
- Reorders Hebrew text for RTL display
- Encodes Unicode back into UTF-8
- Prints correctly on Linux TTY

## Architecture

```
UTF-8 File
     │
     ▼
Read File
     │
     ▼
UTF-8 Decoder
     │
     ▼
Unicode Code Points
     │
     ▼
RTL Reordering
     │
     ▼
UTF-8 Encoder
     │
     ▼
stdout
```

## Project Structure

```
src/
├── decoder/
├── encoder/
├── persistence/
├── rtl/
└── main.cpp
```

## Building

```bash
mkdir build
cd build
cmake ..
make
```

## Usage

```bash
./rtlcat hebrew.txt
```

## Example

Input file:

```
שלום עולם
```

Output on a Linux TTY:

```
םלוע םולש
```

The Linux virtual console renders the reversed text visually as:

```
שלום עולם
```

## Current Limitations

This project currently implements a simple reversal of Unicode code points.

It does **not** implement the complete Unicode Bidirectional Algorithm.

The following are not fully supported:

- Mixed Hebrew and English
- Numbers inside Hebrew text
- Complex punctuation
- Bidirectional embedding rules

## Future Improvements

- Better punctuation handling
- Number handling
- Mixed RTL/LTR text
- Partial or complete Unicode Bidirectional Algorithm support

## What I Learned

This project was primarily built as a systems programming exercise. Topics explored include:

- UTF-8 encoding and decoding
- Unicode code points
- Bit masking (`&`)
- Bit shifting (`<<` and `>>`)
- Binary manipulation
- C++ Standard Library algorithms
- Text processing

## License

MIT License
