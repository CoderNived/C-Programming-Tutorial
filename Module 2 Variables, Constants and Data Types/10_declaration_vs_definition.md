# 10. Declaration vs Definition

> **Programs:** [`10_declaration_vs_definition.c`](../programs/10_declaration_vs_definition.c) + [`10_declaration_helper.c`](../programs/10_declaration_helper.c)

## 10.1 Core Idea

| | Declaration | Definition |
|--|-------------|-----------|
| Purpose | Tells the compiler a **name and its type** | **Creates** the thing: allocates memory or provides the body |
| Memory allocated (variable) | No (when `extern`) | **Yes** |
| Function body | No (prototype only) | **Yes** |
| How many times | **Many** (must all agree) | **Exactly once** (One Definition Rule) |
| Needed so that | Other code can *use* the name | The linker can *find* the thing |

> Every **definition is also a declaration**, but not every declaration is a definition.

## 10.2 Variables

```c
extern int shared_counter;   /* DECLARATION: no memory here, defined elsewhere */
int shared_counter = 100;    /* DEFINITION : memory allocated (in helper.c)     */

int n;                       /* inside a function: declaration AND definition   */
```

`extern` means *"this variable exists in another file (or later in this file)"*.

## 10.3 Functions

```c
int add(int a, int b);                 /* DECLARATION (prototype): no body       */

int add(int a, int b)                  /* DEFINITION: has a body                 */
{
    return a + b;
}
```

A prototype lets you call a function **before** its definition appears and lets the compiler check argument types.

## 10.4 Types

```c
struct Point;                          /* declaration: incomplete type           */
struct Point { int x; int y; };        /* definition: members are known          */
```

## 10.5 Multi-File Example

**Build:** `gcc 10_declaration_vs_definition.c 10_declaration_helper.c -o decl_demo`

`10_declaration_helper.c`: **definitions**
```c
int shared_counter = 100;
const double GRAVITY = 9.81;
int add(int a, int b) { return a + b; }
void bump_counter(void) { shared_counter++; }
```

`10_declaration_vs_definition.c`: **declarations** (uses them) and its own definitions
```c
extern int shared_counter;
extern const double GRAVITY;
int add(int a, int b);
void bump_counter(void);

int local_total = 0;                        /* definition */
int multiply(int a, int b) { return a * b; }
```

**Output**
```
add(2,3)       = 5   (defined in helper.c)
multiply(4,5)  = 20   (defined in this file)
shared_counter = 100   (defined in helper.c)
after 2 bumps  = 102
GRAVITY        = 9.81
Point          = (3, 4)
local_total    = 107
```

## 10.6 Typical Header-File Pattern

```c
/* mylib.h  – declarations only */
#ifndef MYLIB_H
#define MYLIB_H
extern int call_count;
int square(int x);
#endif

/* mylib.c  – definitions */
#include "mylib.h"
int call_count = 0;
int square(int x) { call_count++; return x * x; }

/* main.c – any file that uses the library */
#include "mylib.h"
```

Include guards (`#ifndef ... #endif`) stop a header from being processed twice.

## 10.7 Errors You Will See

| Error | Cause |
|-------|-------|
| `undefined reference to 'shared_counter'` | Declared (`extern`) but **never defined** |
| `multiple definition of 'shared_counter'` | **Defined in more than one** `.c` file (e.g., definition placed in a header) |
| `implicit declaration of function 'add'` | Function used **before any declaration** |
| `conflicting types for 'add'` | Declaration and definition disagree |

## 10.7.1 Rule of Thumb
- Put **declarations** in `.h` files.
- Put **definitions** in `.c` files.
- Never define variables or non-`static` functions in a header.

## 10.8 Short Review Questions
1. Differentiate between declaration and definition with examples.
2. Why can a variable be declared many times but defined only once?
3. What does the `extern` keyword do?
4. What causes "undefined reference" and "multiple definition" errors?
5. Why do header files contain only declarations?
