# 13. sizeof Operator

> **Program:** [`13_sizeof_operator.c`](../programs/13_sizeof_operator.c)

## 13.1 Definition
`sizeof` is a **unary, compile-time operator** that returns the **size in bytes** of a type or of the type of an expression. The result has type **`size_t`** (an unsigned integer), printed with **`%zu`**.

## 13.2 Syntax

```c
sizeof(type)          /* parentheses REQUIRED   */
sizeof expression     /* parentheses optional   */
sizeof(expression)
```

```c
printf("%zu\n", sizeof(int));     /* 4 */
int n;
printf("%zu\n", sizeof n);        /* 4 */
```

## 13.3 Typical Sizes (64-bit Linux)

| Type | Bytes | Type | Bytes |
|------|:-----:|------|:-----:|
| `char` | 1 | `float` | 4 |
| `short` | 2 | `double` | 8 |
| `int` | 4 | `long double` | 16 |
| `long` | 8* | `void *` (any pointer) | 8 |
| `long long` | 8 | `size_t` | 8 |

\* 4 on 64-bit Windows and on 32-bit systems.

## 13.4 Key Properties

1. **Evaluated at compile time** (except for variable-length arrays, C99), so it costs nothing at run time.
2. The operand is **not evaluated**:
   ```c
   int i = 5;
   size_t s = sizeof(i++);     /* i is still 5, s = 4 */
   ```
3. Returns the size of the **type of an expression**: `sizeof(n + d)` with `int n` and `double d` is `8`.
4. A **character constant** has type `int` in C: `sizeof('A')` = **4**.
5. Can be used where a constant is needed: `char buffer[sizeof(int) * 4];`

## 13.5 Arrays: Counting Elements

```c
int marks[10];
size_t bytes = sizeof marks;                   /* 40 */
size_t count = sizeof marks / sizeof marks[0]; /* 10 – classic idiom */
```

### Array Decay Trap
When an array is passed to a function it becomes a **pointer**:

```c
void f(int *arr)           /* same as  int arr[]  */
{
    printf("%zu", sizeof(arr));   /* 8 – size of a pointer, NOT of the array */
}
```
Pass the element count as a separate parameter.

## 13.6 Strings

```c
char text[] = "Hello";
sizeof text      /* 6  – includes '\0'                      */
strlen(text)     /* 5  – counts characters before '\0'      */

const char *ptr = "Hello";
sizeof ptr       /* 8  – size of the pointer, not the text  */
```

| `sizeof` | `strlen` |
|----------|----------|
| Operator, compile time | Library function (`<string.h>`), run time |
| Includes `'\0'` for arrays | Excludes `'\0'` |
| Size of the whole array | Length up to the first `'\0'` |

## 13.7 Structures and Padding
The compiler adds **padding** so each member is aligned to its natural boundary.

```c
struct Padded    { char a; int b; char c; };   /* sizeof = 12 */
struct Reordered { int b; char a; char c; };   /* sizeof = 8  */
```

```
struct Padded (12 bytes)                 struct Reordered (8 bytes)
| a |pad pad pad| b b b b | c |pad pad pad|     | b b b b | a | c |pad pad|
```

`sizeof(struct)` can be **larger than the sum of its members**. Ordering members from largest to smallest reduces padding. This matters for memory-constrained embedded targets and for binary protocols.

## 13.8 Portable Dynamic Allocation

```c
int *dyn = malloc(5 * sizeof *dyn);    /* adapts automatically if the type changes */
if (dyn != NULL) {
    /* use dyn[0] .. dyn[4] */
    free(dyn);
}
```

Writing `sizeof *dyn` instead of `sizeof(int)` keeps the code correct even if `dyn` is later changed to `long *`.

## 13.9 Why Use `sizeof`?
- Sizes of types differ between platforms (`long`, pointers, `long double`).
- Makes code portable and self-adjusting.
- Essential for `malloc`, `memcpy`, array loops, file I/O (`fread`/`fwrite`) and embedded buffer sizing.

## 13.10 Program Output (excerpt)

```
sizeof n        = 4   (parentheses optional for variables)
sizeof(n + d)   = 8   (type of the expression: double)
sizeof('A')     = 4   (char constant is int in C)
sizeof(marks)   = 40 bytes
elements        = 10
  inside function : sizeof(arr) = 8 (just a pointer!)
sizeof("Hello") = 6   (includes '\0')
strlen("Hello") = 5   (counts characters, not '\0')
after sizeof(i++): i = 5  (unchanged), s = 4
sizeof(struct Padded)    = 12
sizeof(struct Reordered) = 8
```

## 13.11 Short Review Questions
1. What is `sizeof`? What type does it return and which format specifier prints it?
2. Is `sizeof` a function? When are parentheses mandatory?
3. How do you compute the number of elements in an array?
4. Why does `sizeof` give the pointer size inside a function that receives an array?
5. Why can `sizeof(struct)` exceed the sum of its members?
6. Difference between `sizeof("Hello")` and `strlen("Hello")`.
