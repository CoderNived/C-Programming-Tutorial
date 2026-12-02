# 3. Features and Characteristics of C

## 3.1 Core Features

### 1. Simple and Easy to Learn
Small core: only **32 keywords** (C89/C90), a clean syntax and a compact set of operators.

### 2. Procedural (Structured) Language
Programs are divided into **functions**. Control flow uses `if`, `switch`, `for`, `while`, `do-while` – avoiding unstructured jumps.

### 3. Middle-Level Language
Combines high-level readability with low-level control (pointers, bitwise operators, direct memory and hardware-register access).

### 4. Fast and Efficient
Compiles directly to machine code with very little runtime overhead; no garbage collector or virtual machine.

### 5. Portable (Machine-Independent)
The same source can be compiled on different platforms with little or no change – just recompile with the target's compiler.

### 6. Rich Set of Built-in Operators and Data Types
Arithmetic, relational, logical, bitwise, assignment, conditional (`?:`), `sizeof`, etc. Types: `int`, `char`, `float`, `double`, plus derived (arrays, pointers, structures, unions, enums).

### 7. Rich Standard Library
Functions for I/O (`stdio.h`), strings (`string.h`), math (`math.h`), memory (`stdlib.h`), character handling (`ctype.h`), time (`time.h`).

### 8. Pointers and Dynamic Memory Management
Direct memory addresses via pointers; runtime allocation using `malloc()`, `calloc()`, `realloc()`, `free()`.

### 9. Modular Programming
Large programs can be split into multiple `.c` files and headers (`.h`) and linked together.

### 10. Extensible
Users can write their own functions and libraries and add them to the existing library.

### 11. Recursion Support
A function can call itself, enabling elegant solutions (factorial, Fibonacci, tree traversal).

### 12. Case-Sensitive
`count`, `Count` and `COUNT` are three different identifiers. All 32 keywords are lowercase.

### 13. Bit-Level Manipulation
Operators `& | ^ ~ << >>` allow direct control over individual bits — essential for embedded and hardware work.

### 14. Preprocessor Support
Macros, file inclusion and conditional compilation using `#define`, `#include`, `#ifdef`, etc.

## 3.2 Characteristics Summary Table

| Characteristic | Description |
|----------------|-------------|
| Paradigm | Procedural / structured |
| Typing | Static, weak (implicit conversions allowed) |
| Translation | Compiled |
| Level | Middle-level |
| Memory management | Manual |
| Case sensitivity | Yes |
| Standard | ISO/IEC 9899 |
| Typical file extensions | `.c`, `.h` |

## 3.3 Advantages
- Very fast execution and small memory footprint.
- Close to hardware, ideal for system-level code.
- Huge ecosystem, compilers exist for virtually every processor.
- Foundation for learning C++, Java, Python internals, and operating systems.

## 3.4 Limitations

| Limitation | Explanation |
|------------|-------------|
| No object-oriented features | No classes, inheritance, polymorphism |
| No automatic memory management | Memory leaks, dangling pointers possible |
| No bounds checking on arrays | Buffer overflows → bugs and security holes |
| No exception handling | Errors handled with return codes / `errno` |
| No namespaces | Name collisions in large projects |
| Weak type safety | Implicit conversions can hide bugs |
| No built-in string type | Strings are `char` arrays terminated by `'\0'` |

## 3.5 Short Review Questions
1. List any eight features of C.
2. Why is C called portable?
3. What are the limitations of C?
4. Explain why C is called a case-sensitive language.
5. How does C support low-level programming?
