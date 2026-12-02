# 8. Type Modifiers

> **Program:** [`08_type_modifiers.c`](../programs/08_type_modifiers.c)

## 8.1 What are Modifiers?
**Type modifiers** change the **size** and/or **sign** of a basic data type to fit the data better.

| Modifier | Effect |
|----------|--------|
| `short` | Shorter size (never bigger than `int`) |
| `long` | Longer size (never smaller than `int`) |
| `signed` | Can hold negative and positive values (default for integers) |
| `unsigned` | Only 0 and positive values; doubles the positive range |

C99 added `long long` (at least 64 bits).

## 8.2 Allowed Combinations (Typical 64-bit Linux)

| Type | Size | Range | `printf` |
|------|------|-------|----------|
| `signed char` | 1 | −128 to 127 | `%d` |
| `unsigned char` | 1 | 0 to 255 | `%hhu` |
| `short` (`short int`) | 2 | −32,768 to 32,767 | `%hd` |
| `unsigned short` | 2 | 0 to 65,535 | `%hu` |
| `int` | 4 | −2,147,483,648 to 2,147,483,647 | `%d` |
| `unsigned int` | 4 | 0 to 4,294,967,295 | `%u` |
| `long` (`long int`) | 8* | −9.22×10¹⁸ to 9.22×10¹⁸ | `%ld` |
| `unsigned long` | 8* | 0 to 1.84×10¹⁹ | `%lu` |
| `long long` | 8 | −9.22×10¹⁸ to 9.22×10¹⁸ | `%lld` |
| `unsigned long long` | 8 | 0 to 1.84×10¹⁹ | `%llu` |
| `float` | 4 | ~±3.4×10³⁸ | `%f` |
| `double` | 8 | ~±1.7×10³⁰⁸ | `%lf` |
| `long double` | 16* | extended precision | `%Lf` |

\* **Platform dependent.** 64-bit Windows uses a 4-byte `long`; on 32-bit systems `long` is 4 bytes; `long double` may be 8, 12 or 16 bytes.

### Which modifiers go with which type?

| Base type | `short` | `long` | `signed` | `unsigned` |
|-----------|:------:|:------:|:--------:|:----------:|
| `char` | ✗ | ✗ | ✔ | ✔ |
| `int` | ✔ | ✔ (and `long long`) | ✔ | ✔ |
| `float` | ✗ | ✗ | ✗ | ✗ |
| `double` | ✗ | ✔ (`long double`) | ✗ | ✗ |

The word `int` may be dropped: `unsigned` = `unsigned int`, `long` = `long int`.

## 8.3 Range Formula
For an **n-bit** integer:

| Type | Range |
|------|-------|
| Signed (two's complement) | −2ⁿ⁻¹ to 2ⁿ⁻¹ − 1 |
| Unsigned | 0 to 2ⁿ − 1 |

Example, `n = 8`: signed −128…127, unsigned 0…255.

## 8.4 `signed` and `unsigned`

```c
signed int a = -5;      /* same as: int a = -5; */
unsigned int age = 25;  /* cannot store negative numbers */
```

Use `unsigned` for values that can never be negative (counts, sizes, bit patterns, register values).

## 8.5 Overflow Behaviour

| Type | What happens on overflow |
|------|--------------------------|
| **Unsigned** | **Well-defined wrap-around** (modulo 2ⁿ) |
| **Signed** | **Undefined behaviour**: never rely on it |

```c
unsigned char counter = 255;
counter = counter + 1;                /* 0          */

unsigned int zero = 0;
zero = zero - 1;                      /* 4294967295 */

unsigned int u = (unsigned int)-1;    /* 4294967295 */
```

## 8.6 Pitfall: Mixing Signed and Unsigned

```c
int neg = -1;
unsigned int one = 1;
if (neg < one)      /* FALSE! -1 is converted to 4294967295 */
```

Cast explicitly or avoid comparing signed with unsigned. GCC warns with `-Wextra` (`-Wsign-compare`).

## 8.7 Choosing a Type

| Need | Choose |
|------|--------|
| Small counter 0–255 | `unsigned char` (or `uint8_t`) |
| Array size / index | `size_t` |
| Large integer (factorial, file size) | `long long` / `unsigned long long` |
| Exact widths (embedded, protocols) | `<stdint.h>`: `int8_t`, `uint16_t`, `int32_t`, `uint64_t` |
| High-precision real | `double` / `long double` |

## 8.8 Program Output (excerpt)

```
short            : size=2  -32768 to 32767      (%hd -> 32767)
unsigned int     : size=4  0 to 4294967295
long             : size=8  -9223372036854775808 to 9223372036854775807
unsigned char 255 + 1 = 0
unsigned int 0 - 1    = 4294967295
(-1 < 1u) is false   <-- -1 is converted to a huge unsigned value!
```

## 8.9 Short Review Questions
1. What are type modifiers? Which can be applied to `int`, `char` and `double`?
2. Give the range of `unsigned short` and `signed char`.
3. What is the difference between `long` and `long long`?
4. What happens when an `unsigned char` holding 255 is incremented?
5. Why is `-1 < 1u` false?
