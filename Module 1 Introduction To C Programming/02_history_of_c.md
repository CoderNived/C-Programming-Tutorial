# 2. History and Evolution of C

## 2.1 Overview
C was developed by **Dennis M. Ritchie** at **AT&T Bell Laboratories** (USA) between **1969 and 1973**, with the first stable form around **1972**. It was created mainly to **re-write the UNIX operating system**, which until then was written in assembly language.

## 2.2 Ancestry of C

```
ALGOL 60 (1960)
    ↓
CPL (1963)        – Cambridge / London Universities
    ↓
BCPL (1967)       – Martin Richards, Cambridge
    ↓
B (1970)          – Ken Thompson, Bell Labs
    ↓
C (1972)          – Dennis Ritchie, Bell Labs
```

| Language | Year | Creator | Notes |
|----------|------|---------|-------|
| ALGOL 60 | 1960 | International committee | First block-structured language; too abstract for hardware work |
| CPL | 1963 | Cambridge & Univ. of London | Combined Programming Language; large and complex |
| BCPL | 1967 | Martin Richards | "Basic CPL"; typeless, simplified |
| B | 1970 | Ken Thompson | Derived from BCPL; used on early UNIX (PDP-7); typeless |
| **C** | **1972** | **Dennis Ritchie** | Added **data types** and **structures**; ran on PDP-11 |

> **Why "C"?** It is the language that came after **B**.

## 2.3 Timeline of Evolution

| Year | Milestone |
|------|-----------|
| 1972 | C created at Bell Labs on a PDP-11 |
| 1973 | UNIX kernel rewritten in C – a landmark in portability |
| 1978 | *The C Programming Language* by **Brian Kernighan & Dennis Ritchie** published – the **K&R C** standard |
| 1983 | ANSI forms committee **X3J11** to standardise C |
| 1989 | **ANSI C (C89)** ratified |
| 1990 | Adopted by ISO as **ISO/IEC 9899:1990 (C90)** |
| 1995 | Amendment 1 (**C95**) – wide-character support |
| 1999 | **C99** – `//` comments, `long long`, `inline`, variable-length arrays, `<stdbool.h>`, `<stdint.h>`, mixed declarations and code |
| 2011 | **C11** – multi-threading (`<threads.h>`), `_Generic`, `_Static_assert`, Unicode support |
| 2018 | **C17** – bug-fix release of C11, no new features |
| 2024 | **C23** – `bool`, `true`, `false` as keywords, `nullptr`, `typeof`, `#embed`, binary literals (`0b1010`), digit separators (`1'000'000`) |

## 2.4 K&R C vs ANSI C

| K&R C | ANSI C |
|-------|--------|
| Informal "standard" (the book) | Formal standard |
| No function prototypes | Function prototypes introduced |
| Old-style parameter declaration | Parameter types inside parentheses |
| No `void`, `const`, `volatile`, `signed` | These keywords added |

```c
/* K&R style */
int add(a, b)
int a, b;
{
    return a + b;
}

/* ANSI style */
int add(int a, int b)
{
    return a + b;
}
```

## 2.5 Influence of C
C directly influenced **C++, Objective-C, C#, Java, Go, JavaScript, PHP, Perl, Python (CPython is written in C)** and many more. Its syntax (`{ }`, `for`, `while`, `if`, `;`) is now the default look of programming.

## 2.6 Key Personalities
- **Dennis Ritchie** – creator of C, co-creator of UNIX (1941–2011)
- **Ken Thompson** – creator of B, co-creator of UNIX
- **Brian Kernighan** – co-author of the K&R book
- **Martin Richards** – creator of BCPL

## 2.7 Short Review Questions
1. Trace the evolution of C from ALGOL.
2. Who developed C and why?
3. What is K&R C?
4. List the important C standards with years.
5. What was added in C99 and C11?
