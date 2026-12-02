# 12. Type Conversion and Type Casting

> **Program:** [`12_type_conversion.c`](../programs/12_type_conversion.c)

## 12.1 Overview

| | Implicit conversion (coercion) | Explicit conversion (casting) |
|--|-------------------------------|-------------------------------|
| Done by | The **compiler**, automatically | The **programmer**, using `(type)` |
| When | Mixed types in an expression / assignment / function call | When the programmer wants control |
| Syntax | none | `(type) expression` |
| Safe? | Usually widening is safe; narrowing may lose data | Programmer's responsibility |

## 12.2 Implicit Conversion

### (a) Integer Promotion
`char` and `short` (and `bool`) are promoted to `int` before arithmetic:

```c
char a = 100, b = 100;
int sum = a + b;           /* both promoted to int -> 200, no overflow */
```

### (b) Usual Arithmetic Conversions
When operands have different types, the **lower rank is converted to the higher rank**:

```
long double  >  double  >  float  >  unsigned long long  >  long long
   >  unsigned long  >  long  >  unsigned int  >  int
```

```c
int i = 10;  float f = 2.5f;
double r = i + f;          /* i -> float; sum 12.5 */
```

| Expression | Type of result | `sizeof` |
|------------|---------------|----------|
| `1 + 1` | `int` | 4 |
| `1 + 1L` | `long` | 8 |
| `1 + 1.0f` | `float` | 4 |
| `1 + 1.0` | `double` | 8 |

### (c) Conversion in Assignment
The right-hand side is converted to the **type of the left-hand variable**:

| Conversion | Effect | Example |
|------------|--------|---------|
| `int → float` | Widening, may lose precision for very large ints | `float f = 5;` → `5.0` |
| `float/double → int` | **Truncation** toward zero | `int t = 3.99;` → `3` |
| `int → char` | Keeps low 8 bits (implementation-defined if it does not fit) | `(char)321` → `65` (`'A'`) |
| `double → float` | Precision lost | `3.14159265358979` → `3.14159274` |
| `signed → unsigned` | Bit pattern reinterpreted | `-1` → `4294967295` |

## 12.3 Explicit Conversion (Cast)

```c
(type) expression
```

```c
int total = 17, count = 4;
float wrong = total / count;           /* 4.00  – integer division happened first */
float right = (float)total / count;    /* 4.25  – cast BEFORE dividing            */
```

The cast has **higher precedence** than `/`, so `(float)total / count` casts only `total`; the result is then float division.

### Casting the wrong thing

```c
(double)(7 / 2)       /* 3.00 – division already truncated to 3 */
(float)7 / 2          /* 3.50 – correct                         */
```

## 12.4 Common Uses of Casts

| Purpose | Example |
|---------|---------|
| Real division | `avg = (float)sum / n;` |
| Truncate a real | `(int)9.99` → 9, `(int)-9.99` → −9 |
| Round a positive real | `(int)(x + 0.5)` → 10 for 9.99 |
| Avoid overflow | `(long long)m * m` |
| Convert pointers | `*(int *)void_ptr` |
| Silence a warning (deliberate) | `(void)unused_var;` |

```c
int m = 100000;
long long product = (long long)m * m;   /* 10000000000, correct */
/* int bad = m * m;  -> signed overflow, undefined behaviour */
```

## 12.5 Evaluation Order Walk-through

```c
double x = 5 / 2 * 2.0;     /* (5/2)=2  ->  2 * 2.0 = 4.0   */
double y = 5 / 2.0 * 2;     /* 2.5 * 2  =  5.0              */
```

Operators of equal precedence evaluate left to right, and each division is integer or real depending on **its own two operands**.

## 12.6 Dangers

| Danger | Example |
|--------|---------|
| Data loss (narrowing) | `int → char`, `double → float`, `long → int` |
| Truncation, not rounding | `int x = 2.99;` gives 2 |
| Sign confusion | `-1 < 1u` is false |
| Integer division | `1/2` is 0, `1/2.0` is 0.5 |
| Undefined behaviour | Signed overflow, out-of-range float → int |

Tip: compile with `-Wconversion` to see risky implicit conversions.

## 12.7 Program Output (excerpt)

```
7 / 2                  = 3     (both ints: fractional part lost)
(float)7 / 2           = 3.50  (cast one operand)
(double)(7 / 2)        = 3.00  (WRONG: cast after dividing)
(int)9.99              = 9
(int)(9.99 + 0.5)      = 10
(int)-9.99             = -9
(char)321              = 65  ('A')
average without cast   = 4.00
average with cast      = 4.25
100000 * 100000        = 10000000000
```

## 12.8 Short Review Questions
1. Differentiate between implicit conversion and explicit casting.
2. State the order of the usual arithmetic conversions.
3. What is integer promotion?
4. What is the value of `(float)7/2` and `(float)(7/2)`? Why do they differ?
5. Why is `(int)(x + 0.5)` used?
