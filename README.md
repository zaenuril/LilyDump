# LilyDump

A minimal hexdump utility written in C.

LilyDump reads a file in binary mode and displays its contents in hexadecimal and ASCII format.

## Features

- Read files in binary mode.
- Display byte offsets.
- Display hexadecimal byte values.
- Display printable ASCII characters.
- Replace non-printable characters with `.`.
- Read data in 16-byte chunks.

## Requirements

- GCC
- Make

## Build

Clone the repository:

```bash
git clone https://github.com/zaenuril/LilyDump.git
cd LilyDump
```

Compile using Make:

```bash
make
```

Or compile manually:

```bash
gcc -Wall -Wextra -std=c11 -g src/main.c -o lilydump
```

## Usage

```bash
./lilydump <filename>
```

Example:

```bash
./lilydump test.txt
```

## Example Output

```text
0000 48 65 6C 6C 6F 20 57 6F 72 6C 64       |H e l l o   W o r l d|
```

## Project Structure

```text
LilyDump/
├── src/
│   └── main.c
├── Makefile
└── README.md
```

## License

MIT License
