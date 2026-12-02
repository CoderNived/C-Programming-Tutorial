# 3. Keywords and Identifiers

> **Program:** [`03_keywords_identifiers.c`](../programs/03_keywords_identifiers.c)

## 3.1 Keywords
**Keywords** (reserved words) have predefined meanings for the compiler. They **cannot** be used as variable or function names, and they must be written in **lower case**.

### The 32 Keywords of C89/C90

| Category | Keywords |
|----------|----------|
| Data types | `int` `char` `float` `double` `void` |
| Type modifiers | `short` `long` `signed` `unsigned` |
| Storage classes | `auto` `register` `static` `extern` |
| Type qualifiers | `const` `volatile` |
| User-defined types | `struct` `union` `enum` `typedef` |
| Decision making | `if` `else` `switch` `case` `default` |
| Loops / jumps | `for` `while` `do` `break` `continue` `goto` |
| Others | `return` `sizeof` |

### Keywords Added in Later Standards

| Standard | New keywords |
|----------|--------------|
| C99 | `inline`, `restrict`, `_Bool`, `_Complex`, `_Imaginary` |
| C11 | `_Alignas`, `_Alignof`, `_Atomic`, `_Generic`, `_Noreturn`, `_Static_assert`, `_Thread_local` |
| C23 | `bool`, `true`, `false`, `nullptr`, `constexpr`, `typeof`, `static_assert` … |

## 3.2 Identifiers
An **identifier** is a name chosen by the programmer for a variable, function, array, structure, label, macro, etc.

```c
int student_age;        /* variable identifier */
float calculate_avg();  /* function identifier */
struct Book { ... };    /* tag identifier      */
#define MAX 100         /* macro identifier    */
```

### Rules (summary – see Topic 5 for details)
1. Letters (`a–z`, `A–Z`), digits (`0–9`) and underscore `_` only.
2. Must not start with a digit.
3. No spaces or special characters.
4. Cannot be a keyword.
5. Case-sensitive.

## 3.3 Keywords vs Identifiers

| Keyword | Identifier |
|---------|-----------|
| Reserved by the language | Chosen by the programmer |
| Fixed meaning | Meaning given by the programmer |
| Always lower case | Any case allowed |
| Cannot be redefined | Can be any valid name |
| 32 in C89 | Unlimited |
| e.g. `while` | e.g. `count` |

## 3.4 Case Sensitivity

```c
int value = 1, Value = 2, VALUE = 3;   /* three different variables */
int Int = 99;                          /* legal: 'Int' is not the keyword 'int' */
```

## 3.5 Library Names Are Identifiers, Not Keywords
`main`, `printf`, `scanf`, `NULL`, `size_t` are **not** keywords. They are identifiers declared by the language / library. Avoid re-using them as your own names.

## 3.6 Validation Output (from `03_keywords_identifiers.c`)

```
  count          -> VALID
  _temp          -> VALID
  Total_1        -> VALID
  2nd_value      -> INVALID: must start with a letter or underscore
  my-var         -> INVALID: contains an illegal character (only letters, digits, _)
  float          -> INVALID: is a reserved keyword
  Int            -> VALID
  var$           -> INVALID: contains an illegal character (only letters, digits, _)
  total marks    -> INVALID: contains an illegal character (only letters, digits, _)
```

## 3.7 Short Review Questions
1. What are keywords? List any 15.
2. Differentiate between keywords and identifiers.
3. Is `Float` a valid identifier? Why?
4. Is `main` a keyword?
5. Which keywords were added in C99?
