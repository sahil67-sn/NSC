# Number System Converter

A menu-driven C program that converts numbers between decimal, binary, octal and hexadecimal, with a web page to browse its source code.

**By:** Sahil Mohammad, BCA 1st Semester, Dezyne École College

## Menu

| Key | Conversion |
|-----|------------|
| `1` | Decimal to Binary |
| `2` | Decimal to Octal |
| `3` | Decimal to Hexadecimal |
| `4` | Binary to Decimal |
| `5` | Binary to Octal |
| `6` | Binary to Hexadecimal |
| `7` | Octal to Decimal |
| `8` | Octal to Binary |
| `9` | Octal to Hexadecimal |
| `A` | Hexadecimal to Decimal |
| `B` | Hexadecimal to Binary |
| `C` | Hexadecimal to Octal |
| `E` | Exit |

## Project Structure

```
.
├── README.md
├── index.html         # Web page to browse the code
├── project.c          # Complete program
├── css/
│   └── style.css
└── programs/
    ├── program0.c     # Full source code
    ├── program1.c     # Headers and function declarations
    ├── program2.c     # main() and menu
    └── program3.c ... program14.c   # One conversion function each
```

`program1.c` to `program14.c` are parts of the full program, shown on the web page. They do not compile on their own.

## Requirements

The program is written for **Windows**, as it uses `conio.h`, `getch()`, `system("cls")`, `strrev()` and `strupr()`. It can be built with Turbo C or MinGW GCC.

## How to Run

With MinGW GCC:

```bash
gcc -std=gnu99 project.c -o converter
./converter
```

`gets()` may cause compiler warnings.

## View the Web Page

The page loads the code with `fetch()`, so it needs a web server or GitHub Pages. In the project folder, run:

```bash
python -m http.server
```

Then open `http://localhost:8000`.

## Examples

| Conversion | Input | Result |
|------------|-------|--------|
| Decimal to Binary | 10 | 1010 |
| Decimal to Octal | 64 | 100 |
| Decimal to Hexadecimal | 255 | FF |
| Binary to Decimal | 1010 | 10 |
| Hexadecimal to Decimal | 1F | 31 |

## Known Issues

- After a decimal conversion, the next conversion from binary, octal or hexadecimal may skip the input, because `scanf()` leaves a newline behind.
- In Decimal to Hexadecimal, pressing `1` to continue opens Decimal to Octal.
- Binary to Hexadecimal labels its result as "Octal".
- Binary to Octal and Binary to Hexadecimal show the input's decimal value in place of the binary number.
- Hexadecimal to Octal shows the heading "HexaDecimal To Binary".
- Decimal input of `0` or a negative number gives an empty result.
- Input is not validated.
