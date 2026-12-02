# 8. First C Program – Hello World

## 8.1 The Program

```c
#include <stdio.h>

int main(void)
{
    printf("Hello, World!\n");
    return 0;
}
```

**Output**
```
Hello, World!
```

## 8.2 Line-by-Line Explanation

| Line | Explanation |
|------|-------------|
| `#include <stdio.h>` | Preprocessor directive. Includes the **Standard Input/Output** header which declares `printf()`. |
| `int main(void)` | Entry point. `int` = returns an integer to the OS; `main` = name; `void` = takes no arguments. |
| `{` | Start of the function body. |
| `printf("Hello, World!\n");` | Library function that prints the string to the screen. `\n` moves to a new line. `;` ends the statement. |
| `return 0;` | Returns **0** to the OS, meaning *successful execution*. |
| `}` | End of the function body. |

## 8.3 Steps to Write, Compile and Run

### Step 1 – Write
Save the code in a file named `hello.c`.

### Step 2 – Compile
```bash
gcc hello.c -o hello
```

### Step 3 – Run
```bash
./hello          # Linux / macOS
hello.exe        # Windows (cmd)
```

If `-o` is omitted, GCC names the output `a.out` (Linux/macOS) or `a.exe` (Windows).

## 8.4 Escape Sequences

| Sequence | Meaning |
|----------|---------|
| `\n` | New line |
| `\t` | Horizontal tab |
| `\b` | Backspace |
| `\r` | Carriage return |
| `\\` | Backslash |
| `\"` | Double quote |
| `\'` | Single quote |
| `\0` | Null character |
| `\a` | Alert (beep) |

```c
printf("Name:\tNived\n");
printf("She said, \"Hi!\"\n");
```

## 8.5 Variations

### Multiple printf statements
```c
#include <stdio.h>
int main(void)
{
    printf("Hello, ");
    printf("World!");
    printf("\n");
    return 0;
}
```

### Printing with a variable
```c
#include <stdio.h>
int main(void)
{
    int year = 2026;
    printf("Welcome to C in %d\n", year);   /* %d = int format specifier */
    return 0;
}
```

### Using `puts()`
```c
puts("Hello, World!");   /* adds newline automatically */
```

### Pre-C99 style (avoid in new code)
```c
main()
{
    printf("Hello");
}
```
Implicit `int` and a missing `return` are not allowed in modern standards.

## 8.6 Common Format Specifiers (Preview)

| Specifier | Type |
|-----------|------|
| `%d` / `%i` | `int` |
| `%f` | `float` / `double` |
| `%c` | `char` |
| `%s` | string |
| `%u` | `unsigned int` |
| `%ld` | `long` |
| `%p` | pointer |

## 8.7 Common Errors in Hello World

| Error | Cause | Message (GCC) |
|-------|-------|---------------|
| Forgot `;` | Syntax | `expected ';' before 'return'` |
| Forgot `#include <stdio.h>` | Missing declaration | `implicit declaration of function 'printf'` |
| Wrote `Printf` | Case-sensitivity | `undefined reference to 'Printf'` |
| Wrote `Main` | Case-sensitivity | `undefined reference to 'main'` |
| Missing closing quote | Syntax | `missing terminating " character` |

## 8.8 Practice Exercises
1. Print your name and college on separate lines.
2. Print a box using `*` characters.
3. Print `"C is fun"` including the double quotes.
4. Display three numbers separated by tabs.
5. Deliberately remove `;` and read the compiler error.

## 8.9 Short Review Questions
1. Why is `#include <stdio.h>` required?
2. What does `return 0;` mean?
3. What is the purpose of `\n`?
4. What happens if `main` is misspelt?
5. How do you compile and run a C program from the terminal?
