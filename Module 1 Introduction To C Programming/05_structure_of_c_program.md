# 5. Structure of a C Program

## 5.1 General Structure

```
┌───────────────────────────────┐
│ 1. Documentation Section      │  comments
├───────────────────────────────┤
│ 2. Link Section               │  #include <header.h>
├───────────────────────────────┤
│ 3. Definition Section         │  #define MACROS
├───────────────────────────────┤
│ 4. Global Declaration Section │  global variables, function prototypes
├───────────────────────────────┤
│ 5. main() Function            │
│      Declaration part         │  local variables
│      Executable part          │  statements
├───────────────────────────────┤
│ 6. Sub-program Section        │  user-defined functions
└───────────────────────────────┘
```

## 5.2 Complete Example

```c
/*****************************************************
 * Program : Area of a circle
 * Author  : Student
 * Purpose : Demonstrates the structure of a C program
 *****************************************************/        /* 1. Documentation */

#include <stdio.h>                                              /* 2. Link section  */

#define PI 3.14159                                              /* 3. Definition    */

float global_radius = 2.0;                                      /* 4. Global decl.  */
float area(float r);                                            /*    Prototype     */

int main(void)                                                  /* 5. main()        */
{
    float a;                                                    /*    Declaration   */

    a = area(global_radius);                                    /*    Executable    */
    printf("Area = %.2f\n", a);

    return 0;
}

float area(float r)                                             /* 6. User function */
{
    return PI * r * r;
}
```

**Output**
```
Area = 12.57
```

## 5.3 Section-by-Section Explanation

### 1. Documentation Section
Comments describing the program (name, author, date, purpose). Ignored by the compiler.

```c
/* multi-line comment */
// single-line comment (C99 onward)
```

### 2. Link Section (Preprocessor Directives)
Tells the preprocessor to include header files that declare library functions.

```c
#include <stdio.h>    // system header – searched in standard directories
#include "myfile.h"   // user header – searched in the current directory first
```

### 3. Definition Section
Symbolic constants and macros.

```c
#define MAX 100
#define SQUARE(x) ((x) * (x))
```

### 4. Global Declaration Section
Variables declared here are visible to **all functions**. Also holds **function prototypes**.

### 5. The `main()` Function
- **Mandatory** – exactly one per program; execution **begins here**.
- Has an opening `{` and closing `}`.
- Two parts: **declaration part** (local variables) and **executable part** (statements).
- Returns an integer to the OS: `0` = success, non-zero = error.

Valid signatures:
```c
int main(void)
int main(int argc, char *argv[])
```

### 6. Sub-program Section
User-defined functions, placed before or after `main()` (if after, a prototype is required).

## 5.4 Anatomy of a Statement

```c
printf("Hello\n");
```

| Part | Role |
|------|------|
| `printf` | Function name |
| `( )` | Function-call operator |
| `"Hello\n"` | Argument (string literal) |
| `;` | Statement terminator |

## 5.5 Basic Rules of a C Program
1. Execution starts from `main()`.
2. Every statement ends with a semicolon `;`.
3. C is **case-sensitive**; keywords are lowercase.
4. Code blocks are enclosed in `{ }`.
5. Variables must be **declared before use**.
6. Whitespace and indentation are ignored by the compiler but vital for readability.
7. Comments cannot be nested (`/* /* */ */` is an error).
8. Preprocessor directives begin with `#` and have **no semicolon**.

## 5.6 Common Mistakes

| Mistake | Result |
|---------|--------|
| Missing `;` | Syntax error |
| Missing `#include <stdio.h>` | Warning / error for `printf` |
| `Main()` instead of `main()` | Linker error (case-sensitive) |
| Unmatched `{ }` | Syntax error |
| Using an undeclared variable | Compile error |

## 5.7 Short Review Questions
1. Draw and explain the structure of a C program.
2. What is the role of `main()`?
3. Difference between `#include <file>` and `#include "file"`.
4. Why is a function prototype required?
5. What does `return 0;` signify?
