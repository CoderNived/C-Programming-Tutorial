# 7. Data Types in C

> **Program:** [`07_data_types.c`](../programs/07_data_types.c)

## 7.1 What is a Data Type?
A **data type** defines **what kind of data** a variable stores, **how much memory** it needs, **what range** of values it can hold and **which operations** are allowed.

## 7.2 Classification

```
                    Data Types
     ┌───────────┬───────┴──────┬────────────┐
   Basic      Derived      User-defined     Void
 (primary)                               (empty)
 int  char   array  pointer   struct  union
 float double function        enum  typedef
```

## 7.3 Basic Types (Typical Sizes, 64-bit System)

| Type | Size | Range | Format | Use |
|------|------|-------|--------|-----|
| `char` | 1 byte | −128 to 127 | `%c`, `%d` | Characters / small integers |
| `int` | 4 bytes | −2,147,483,648 to 2,147,483,647 | `%d` | Whole numbers |
| `float` | 4 bytes | ±3.4×10⁻³⁸ to ±3.4×10³⁸ (~6–7 digits) | `%f` | Real numbers |
| `double` | 8 bytes | ±1.7×10⁻³⁰⁸ to ±1.7×10³⁰⁸ (~15 digits) | `%lf` / `%f` | High-precision reals |
| `void` | – | no value | – | No data |

> The C standard guarantees only **minimum** sizes. Use `sizeof` and `<limits.h>` / `<float.h>` for the real values on your machine.

---

## 7.4 `int`
Stores **whole numbers** (no fractional part).

```c
int i = 42;
printf("%d\n", i);           /* 42 */
printf("%d\n", 7 / 2);       /* 3  – integer division truncates */
printf("%d\n", 7 % 2);       /* 1  – remainder                  */
```

- Typically 4 bytes (32 bits) → 2³² = 4,294,967,296 values.
- Signed by default; stored in **two's complement**.
- Limit constants: `INT_MIN`, `INT_MAX` (`<limits.h>`).

## 7.5 `char`
Stores **one character**, but is really a **1-byte integer** holding the character code.

```c
char c = 'A';
printf("%c %d\n", c, c);          /* A 65 */
printf("%c\n", c + 1);            /* B    */
printf("%d\n", '7' - '0');        /* 7  – digit character to number */
```

- Whether plain `char` is signed or unsigned is **implementation-defined**. Use `signed char` / `unsigned char` when it matters.
- Strings are arrays of `char` ending with `'\0'`.

## 7.6 `float`
**Single-precision** real number (IEEE 754: 1 sign, 8 exponent, 23 mantissa bits).

```c
float f = 3.14159265358979f;
printf("%.8f\n", f);              /* 3.14159274 – only ~7 digits are accurate */
```

## 7.7 `double`
**Double-precision** real number (1 sign, 11 exponent, 52 mantissa bits). It is the default type of real literals and of `math.h` functions.

```c
double d = 3.14159265358979;
printf("%.14f\n", d);             /* 3.14159265358979 */
```

### Floating-point caution
Most decimal fractions cannot be stored exactly in binary:

```c
double a = 0.1, b = 0.2;
printf("%.17f\n", a + b);         /* 0.30000000000000004 */
if (a + b == 0.3) { ... }         /* FALSE – never compare reals with == */
```
Compare with a small tolerance instead: `fabs((a + b) - 0.3) < 1e-9`.

| | `float` | `double` |
|--|---------|----------|
| Size | 4 bytes | 8 bytes |
| Decimal digits | ~6–7 | ~15–16 |
| `<float.h>` | `FLT_DIG`, `FLT_MAX` | `DBL_DIG`, `DBL_MAX` |
| Embedded note | Many MCUs lack an FPU, so `float` is done in slow software | Even slower in software |

## 7.8 `void`
"Nothing": an **incomplete type** that has no values.

| Use | Example |
|-----|---------|
| Function returns nothing | `void greet(void) { ... }` |
| Function takes no parameters | `int main(void)` |
| Generic pointer | `void *p = &i;  printf("%d", *(int *)p);` |

```c
void v;          /* ERROR: a variable cannot have type void */
```

## 7.9 Format Specifier Summary

| Type | `printf` | Type | `printf` |
|------|----------|------|----------|
| `int` | `%d` / `%i` | `float` | `%f` |
| `char` | `%c` | `double` | `%f` / `%lf` |
| string | `%s` | scientific | `%e`, `%g` |
| pointer | `%p` | `size_t` | `%zu` |

Formatting: `%.2f` (2 decimals), `%8.3f` (width 8, 3 decimals), `%5d` (width 5).

## 7.10 Program Output (excerpt)

```
[int]    value=42  size=4  range=-2147483648 to 2147483647
[char]   value=A  code=65  size=1  range=-128 to 127  bits=8
[float]  value=3.14159274  size=4  digits=6  max=3.402823e+38
[double] value=3.14159265358979  size=8  digits=15  max=1.797693e+308
         0.1 + 0.2 = 0.30000000000000004
```

## 7.11 Bonus: Boolean
C89 has no boolean type (0 = false, non-zero = true). From C99 use `#include <stdbool.h>` for `bool`, `true`, `false`; in C23 they are keywords.

## 7.12 Short Review Questions
1. What is a data type? Classify the data types in C.
2. Give the size, range and format specifier of `int`, `char`, `float`, `double`.
3. Difference between `float` and `double`.
4. Why shouldn't floating-point numbers be compared with `==`?
5. List three uses of `void`.
