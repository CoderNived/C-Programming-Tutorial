# 1. Character Set in C

> **Program:** [`01_character_set.c`](../programs/01_character_set.c)

## 1.1 What is a Character Set?
A **character set** is the collection of valid characters that a language can recognise. Every C program is built from these characters, just as English sentences are built from letters and punctuation.

Inside the computer each character is stored as a number (its **code**). C commonly uses the **ASCII** code (7-bit, 0–127), for example `'A'` = 65, `'a'` = 97, `'0'` = 48.

## 1.2 Categories of Characters

| Category | Characters |
|----------|-----------|
| **Letters** | Upper case `A–Z`, lower case `a–z` (the underscore `_` is treated as a letter) |
| **Digits** | `0 1 2 3 4 5 6 7 8 9` |
| **Special characters** | `~ ! @ # % ^ & * ( ) - _ + = \| \ { } [ ] : ; " ' < > , . ? /` |
| **White space** | Blank space, horizontal tab, new line, carriage return, vertical tab, form feed |
| **Escape sequences** | Backslash combinations such as `\n`, `\t` |

### Purpose of Some Special Characters

| Symbol | Use in C |
|--------|----------|
| `#` | Preprocessor directive (`#include`) |
| `;` | Statement terminator |
| `,` | Separator in lists / comma operator |
| `{ }` | Block / function body |
| `( )` | Function call, grouping, conditions |
| `[ ]` | Array subscript |
| `" "` | String literal |
| `' '` | Character constant |
| `&` | Address-of / bitwise AND |
| `*` | Multiplication / pointer |
| `\` | Escape character / line continuation |

## 1.3 Escape Sequences

| Sequence | Meaning | ASCII |
|----------|---------|-------|
| `\n` | New line | 10 |
| `\t` | Horizontal tab | 9 |
| `\r` | Carriage return | 13 |
| `\b` | Backspace | 8 |
| `\a` | Alert (beep) | 7 |
| `\f` | Form feed | 12 |
| `\v` | Vertical tab | 11 |
| `\0` | Null character | 0 |
| `\\` | Backslash | 92 |
| `\"` | Double quote | 34 |
| `\'` | Single quote | 39 |
| `\ooo` | Octal value (`'\101'` = `'A'`) | – |
| `\xhh` | Hex value (`'\x41'` = `'A'`) | – |

## 1.4 Source vs Execution Character Set
- **Source character set** – characters allowed when *writing* the program.
- **Execution character set** – characters available when the program *runs* (what `printf` can output).

They are usually identical (ASCII or UTF-8).

## 1.5 Characters Are Numbers

```c
char c = 'A';
printf("%c has code %d\n", c, c);   /* A has code 65 */
printf("%c\n", c + 1);              /* B             */
printf("%d\n", 'a' - 'A');          /* 32            */
```

Useful facts: `'0'`–`'9'` are codes 48–57, `'A'`–`'Z'` are 65–90, `'a'`–`'z'` are 97–122. Upper and lower case differ by **32**.

## 1.6 Character Handling Functions (`<ctype.h>`)

| Function | Tests for |
|----------|-----------|
| `isalpha(c)` | Letter |
| `isdigit(c)` | Digit |
| `isalnum(c)` | Letter or digit |
| `isspace(c)` | White space |
| `ispunct(c)` | Punctuation / special character |
| `isupper(c)` / `islower(c)` | Case |
| `toupper(c)` / `tolower(c)` | Case conversion |

## 1.7 Program Output (excerpt)

```
Letters    : 33
Digits     : 4
White space: 7
Special    : 8

'A' has ASCII code 65
'A' + 1 = 'B'
'a' - 'A' = 32
```

## 1.8 Short Review Questions
1. What is a character set? List its categories.
2. Which character is treated as a letter although it is a symbol?
3. What are escape sequences? Give five examples with meaning.
4. What is the ASCII value of `'A'`, `'a'` and `'0'`?
5. Differentiate between source and execution character sets.
