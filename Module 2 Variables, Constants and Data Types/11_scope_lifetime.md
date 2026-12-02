# 11. Scope and Lifetime of Variables

> **Program:** [`11_scope_lifetime.c`](../programs/11_scope_lifetime.c)

## 11.1 Definitions

| Term | Meaning | Question it answers |
|------|---------|---------------------|
| **Scope** | The region of code where a name is **visible / usable** | *Where* can I use it? |
| **Lifetime** (storage duration) | The period during which the object **exists in memory** | *When* does it exist? |
| **Linkage** | Whether the same name in different files refers to the same object | *Which files* see it? |

## 11.2 Kinds of Scope

| Scope | Where declared | Visible | Example |
|-------|----------------|---------|---------|
| **Block scope** | Inside `{ }` (function body, loop, `if`) | From declaration to end of the block | `int x = 10;` in `main` |
| **File (global) scope** | Outside every function | From declaration to end of the file | `int global_var = 100;` |
| **Function scope** | Labels only | Whole function | `retry:` used with `goto` |
| **Function-prototype scope** | Parameter names in a prototype | Only inside the prototype | `int f(int a, int b);` |

### Block Scope and Shadowing

```c
int x = 10;
{
    int x = 20;          /* shadows the outer x */
    int inner = 5;       /* exists only in this block */
    printf("%d", x);     /* 20 */
}
printf("%d", x);         /* 10 – 'inner' no longer exists */
```

A loop variable declared in the `for` header (`for (int i = ...)`) is visible only inside that loop.

## 11.3 Kinds of Lifetime (Storage Duration)

| Duration | Created | Destroyed | Memory area |
|----------|---------|-----------|-------------|
| **Automatic** | On entering the block | On leaving the block | Stack |
| **Static** | Before `main` starts | When the program ends | Data / BSS segment |
| **Dynamic (allocated)** | `malloc()` | `free()` | Heap |

## 11.4 Storage Classes

| Keyword | Scope | Lifetime | Default value | Notes |
|---------|-------|----------|---------------|-------|
| `auto` | Block | Automatic | Garbage | Default for locals (keyword rarely written) |
| `register` | Block | Automatic | Garbage | Hint to keep in a CPU register; cannot use `&` |
| `static` (local) | Block | **Static** | 0 | Keeps its value between calls |
| `static` (global) | File only | Static | 0 | **Internal linkage**: hidden from other files |
| `extern` | Global | Static | 0 | Refers to a variable defined elsewhere |

## 11.5 `auto` vs `static` Local Variables

```c
void counter_demo(void)
{
    int auto_count = 0;           /* re-created and reset every call      */
    static int static_count = 0;  /* initialized ONCE, remembers its value */
    auto_count++;
    static_count++;
    printf("auto=%d static=%d\n", auto_count, static_count);
}
```

Three calls print:
```
  auto_count=1  static_count=1
  auto_count=1  static_count=2
  auto_count=1  static_count=3
```

## 11.6 Global Variables

```c
int global_var = 100;             /* usable in every function of this file */
static int file_private = 5;      /* usable only in THIS .c file           */

void change_global(void) { global_var += 50; }   /* 100 -> 150 */
```

Drawbacks of globals: any function can change them, bugs are hard to trace, code is harder to reuse and test. Prefer passing parameters.

## 11.7 Returning Addresses: Lifetime Bug

```c
int *bad(void)
{
    int local = 5;
    return &local;      /* BUG: 'local' is destroyed on return -> dangling pointer */
}

int *good(void)
{
    static int value = 42;
    return &value;      /* OK: static storage lives for the whole program */
}
```

## 11.8 Memory Layout Recap

```
 High ┌──────────────┐
      │ Stack        │ auto locals, parameters
      │ Heap         │ malloc'd data
      │ BSS          │ uninitialized globals/statics (zeroed)
      │ Data         │ initialized globals/statics
 Low  │ Text (code)  │
      └──────────────┘
```

## 11.9 Comparison at a Glance

| Variable | Scope | Lifetime |
|----------|-------|----------|
| Local (auto) | Block | Until block ends |
| Local `static` | Block | Whole program |
| Global | Whole file (and other files via `extern`) | Whole program |
| Global `static` | This file only | Whole program |
| Function parameter | Function body | Until function returns |
| `malloc`'d memory | Wherever a pointer to it exists | Until `free()` |

## 11.10 Short Review Questions
1. Differentiate between scope and lifetime.
2. What is variable shadowing?
3. Explain the four storage classes with examples.
4. What is the difference between a local variable and a `static` local variable?
5. Why is returning the address of a local variable dangerous?
