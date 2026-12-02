# 6. Constants and Literals

> **Program:** [`06_constants_literals.c`](../programs/06_constants_literals.c)

## 6.1 Definitions
- A **constant** is a value that **cannot change** during program execution.
- A **literal** is a fixed value written directly in the source code (`10`, `3.14`, `'A'`, `"Hi"`). Literals are the most common kind of constant.

## 6.2 Types of Literals

| Type | Examples | Default C type |
|------|----------|----------------|
| Integer | `25`, `-7`, `0377`, `0xFF` | `int` |
| Floating-point | `3.14`, `1.5e3`, `2.5E-3` | `double` |
| Character | `'A'`, `'9'`, `'\n'` | `int` (!) |
| String | `"Hello"` | `char[]` (array of char) |

## 6.3 Integer Literals

| Base | Prefix | Example | Value |
|------|--------|---------|-------|
| Decimal | none | `255` | 255 |
| Octal | `0` | `0377` | 255 |
| Hexadecimal | `0x` / `0X` | `0xFF` | 255 |
| Binary | `0b` (C23, GCC extension) | `0b11111111` | 255 |

> **Gotcha:** `010` is **8**, not 10. A leading zero means octal.

### Suffixes

| Suffix | Type | Example |
|--------|------|---------|
| `u` / `U` | `unsigned int` | `42u` |
| `l` / `L` | `long` | `42L` |
| `ul` / `UL` | `unsigned long` | `42UL` |
| `ll` / `LL` | `long long` | `42LL` |
| `ull` / `ULL` | `unsigned long long` | `42ULL` |

Printing the same value in different bases:
```c
printf("%d %o %x %X\n", 255, 255, 255, 255);   /* 255 377 ff FF */
```

## 6.4 Floating-Point Literals

| Form | Example | Meaning |
|------|---------|---------|
| Decimal | `3.14`, `.5`, `5.` | – |
| Exponent | `1.5e3` | 1.5 × 10³ = 1500 |
| Exponent | `2.5E-3` | 2.5 × 10⁻³ = 0.0025 |

| Suffix | Type |
|--------|------|
| none | `double` |
| `f` / `F` | `float` |
| `l` / `L` | `long double` |

```c
float f = 3.14f;           /* without 'f' the literal is double, then converted */
```

## 6.5 Character Literals
Single character in **single quotes**; stored as its integer code.

```c
char c1 = 'A';        /* 65               */
char c2 = '\x41';     /* hex escape  -> A */
char c3 = '\101';     /* octal escape -> A */
char c4 = '\n';       /* newline = 10     */
```

> In C, `sizeof('A')` is **4** (type `int`), whereas in C++ it is 1.

## 6.6 String Literals
Characters in **double quotes**; the compiler appends a terminating `'\0'`.

```c
const char *s = "Hello";          /* stored as H e l l o \0  (6 bytes) */
const char *t = "Hello, " "World"; /* adjacent literals are joined     */
```

| `'A'` | `"A"` |
|-------|-------|
| Character constant | String literal |
| 1 value (int code 65) | 2 bytes: `'A'`, `'\0'` |
| Single quotes | Double quotes |

## 6.7 Symbolic (Named) Constants

### (a) `#define` – preprocessor macro
```c
#define PI 3.14159
#define MAX_STUDENTS 50
#define COLLEGE "KJ Somaiya"        /* no semicolon! */
```

### (b) `const` qualifier
```c
const int days_in_week = 7;
const float gravity = 9.81f;
/* days_in_week = 8;   -> error: assignment of read-only variable */
```

### (c) `enum`
```c
enum Day { MON = 1, TUE, WED, THU, FRI };    /* TUE=2, WED=3, ... */
enum Day today = WED;
```

### Comparison

| Feature | `#define` | `const` | `enum` |
|---------|-----------|---------|--------|
| Processed by | Preprocessor | Compiler | Compiler |
| Has a type | No | Yes | `int` |
| Uses memory | No | Yes | No |
| Has an address (`&`) | No | Yes | No |
| Obeys scope rules | No (file-wide from definition) | Yes | Yes |
| Debugger visible | No | Yes | Yes |
| Typical use | Simple constants, macros | Typed read-only data | Groups of related integers |

## 6.8 Output (excerpt)

```
dec=255 oct=255 hex=255 bin=255
255 in octal=377, hex=ff, HEX=FF
sizeof('A') = 4  (a char constant has type int in C!)
sizeof("Hello") = 6  (5 letters + terminating '\0')
PI=3.14159 MAX_STUDENTS=50 COLLEGE=KJ Somaiya
WED=3 today=3 FRI=5
```

## 6.9 Short Review Questions
1. Differentiate between a constant and a literal.
2. List the integer literal bases with prefixes.
3. What is the type of `3.14` and how do you make it `float`?
4. Difference between `'A'` and `"A"`.
5. Compare `#define`, `const` and `enum`.
