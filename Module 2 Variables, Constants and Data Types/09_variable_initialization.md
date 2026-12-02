# 9. Variable Initialization

> **Program:** [`09_variable_initialization.c`](../programs/09_variable_initialization.c)

## 9.1 Definition
**Initialization** means giving a variable its **first value at the time of declaration**.

```c
int a = 10;            /* initialization (declaration + value)   */
int b;                 /* declaration only: value is NOT defined */
b = 20;                /* assignment: later change of value      */
```

| Initialization | Assignment |
|----------------|-----------|
| Happens once, at declaration | Can happen any number of times |
| Gives the first value | Replaces the existing value |
| Required for `const` variables | Not allowed on `const` |

## 9.2 Forms of Initialization

```c
int x = 5;                  /* constant                */
int y = x * 2;              /* expression              */
int p = 1, q = 2, r = p+q;  /* several, in order       */
float f = 5;                /* int converted to 5.0    */
int t = 3.99;               /* truncated to 3          */
char ch = 65;               /* 'A'                     */
```

> **Trap:** `int a, b, c = 5;` initializes only `c`. Write `int a = 5, b = 5, c = 5;` or `a = b = c = 5;`.

## 9.3 Default (Initial) Values

| Storage | Default value |
|---------|---------------|
| Global variable | **0** |
| `static` variable (local or global) | **0** |
| Local (`auto`) variable | **Garbage / indeterminate** |
| `malloc`'d memory | Garbage |
| `calloc`'d memory | 0 |

```c
int global_count;                    /* 0 */
int main(void) {
    static int s;                    /* 0 */
    int local;                       /* garbage: reading it is undefined behaviour */
    local = 99;                      /* always assign before use */
}
```

Static and global initializers must be **constant expressions** (evaluated at compile time).

## 9.4 Array Initialization

```c
int arr1[5]   = {1, 2, 3};            /* 1 2 3 0 0: rest become 0     */
int arr2[]    = {10, 20, 30, 40};     /* size deduced = 4             */
int zeros[4]  = {0};                  /* 0 0 0 0                      */
int sparse[5] = {[1] = 7, [4] = 9};   /* 0 7 0 0 9: designated (C99)  */
int m[2][3]   = { {1, 2, 3}, {4, 5, 6} };
```

## 9.5 String Initialization

```c
char name1[] = "C Lang";          /* size 7: 6 characters + '\0'  */
char name2[10] = "Hi";            /* 'H' 'i' then 8 x '\0'        */
char name3[] = {'O', 'K', '\0'};  /* explicit: '\0' is required   */
const char *msg = "Hello";        /* pointer to a read-only literal */
```

## 9.6 `const` and Pointers

```c
const int LIMIT = 100;      /* MUST be initialized; cannot change later */
int *ptr = NULL;            /* initialize pointers to NULL if no address yet */
```

## 9.7 Best Practices
1. **Always initialize** local variables (or assign before first use).
2. Initialize pointers to `NULL` (or a valid address).
3. Declare variables **close to first use** so they can be initialized meaningfully (C99).
4. Use `= {0}` to zero an entire array or struct.
5. Compile with `-Wall -Wextra`: GCC warns *"may be used uninitialized"* (detection works best with `-O1` or higher).

## 9.8 Output

```
a=10 b=20 c=30
p=0 q=0 r=7
global_count=0 file_static=0 global_ratio=0.0 static_local=0
f=5.0 t=3 ch=A
arr1  : 1 2 3 0 0
sparse: 0 7 0 0 9
name1=C Lang (size 7), name2=Hi (size 10), name3=OK
```

## 9.9 Short Review Questions
1. Differentiate between initialization and assignment.
2. What are the default values of local, global and static variables?
3. What happens if `int arr[5] = {1, 2};`?
4. Why must a `const` variable be initialized at declaration?
5. What is the size of `char s[] = "Hello";`?
