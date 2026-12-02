# 4. Variables and Variable Declaration

> **Program:** [`04_variables_declaration.c`](../programs/04_variables_declaration.c)

## 4.1 What is a Variable?
A **variable** is a **named memory location** whose value can change while the program runs.

```
        Memory (RAM)
   address        value
 ┌──────────┬────────────┐
 │ 0x7ffc..c │     20     │  ← variable  age  (type int, 4 bytes)
 └──────────┴────────────┘
```

Every variable has: **name**, **type**, **value**, **size** and **address**.

## 4.2 Declaration Syntax

```c
data_type variable_name;
data_type variable_name = value;              /* with initialization   */
data_type var1, var2, var3;                   /* several of same type  */
data_type var1 = 10, var2 = 20;
```

```c
int age;                  /* reserves 4 bytes, value undefined */
age = 20;                 /* assignment                        */
float marks = 87.5f;      /* declaration + initialization      */
char grade = 'A';
double pi = 3.14159265358979;
```

## 4.3 Why Declare Variables?
1. Tells the compiler how much memory to reserve (`int` → 4 bytes).
2. Fixes how the bits are interpreted and which operations are legal.
3. Lets the compiler detect misspelt names and type mistakes.

C is **statically typed**: the type is fixed at declaration and cannot change.

## 4.4 Where to Declare

| Standard | Rule |
|----------|------|
| C89 / C90 | Declarations must appear at the **start of a block**, before any statement |
| C99 and later | Declarations may appear **anywhere**, including inside `for (int i = 0; ...)` |

```c
int main(void)
{
    int a = 5;
    printf("%d\n", a);
    int b = 10;            /* legal in C99+ */
    for (int i = 0; i < 3; i++) { ... }
}
```

## 4.5 Assigning Values

| Form | Meaning |
|------|---------|
| `a = 5;` | Simple assignment |
| `x = y = z = 5;` | Chained assignment (right to left) |
| `a += 10;` | Same as `a = a + 10;` |
| `a++;` | Increment by 1 |

## 4.6 Swapping Two Variables

```c
int p = 10, q = 20, temp;
temp = p;  p = q;  q = temp;       /* p = 20, q = 10 */
```

## 4.7 Printing and Reading

| Type | `printf` | `scanf` |
|------|----------|---------|
| `int` | `%d` | `%d` |
| `float` | `%f` | `%f` |
| `double` | `%f` or `%lf` | `%lf` |
| `char` | `%c` | `%c` |
| string | `%s` | `%s` |
| address | `%p` | – |

```c
int n;
scanf("%d", &n);        /* & = address of n; required for scanf */
```

## 4.8 Output (excerpt from the program)

```
Variable 'age':
  value   = 20
  size    = 4 bytes
  address = 0x7ffc3e393cec        <- differs on every run
```

## 4.9 Common Mistakes

| Mistake | Problem |
|---------|---------|
| Using a variable before declaring it | Compile error |
| Using an uninitialized local variable | Garbage value (undefined behaviour) |
| `int a, b = 5;` assuming both are 5 | Only `b` is initialized |
| Forgetting `&` in `scanf` | Crash / wrong result |
| Declaring the same name twice in one scope | Redeclaration error |

## 4.10 Short Review Questions
1. Define a variable. What attributes does it have?
2. Write the syntax of variable declaration with initialization.
3. Difference between declaration and assignment.
4. Where may variables be declared in C89 and in C99?
5. Write a program to swap two numbers using a temporary variable.
