/*
 * Topic 4 : Variables and Variable Declaration
 * Declaration, assignment, initialization, multiple declaration,
 * chained assignment, changing values, addresses and a swap.
 */
#include <stdio.h>

int main(void)
{
    /* 1. Declaration followed by assignment */
    int age;                 /* declaration: reserves memory for an int */
    age = 20;                /* assignment : stores a value             */
    printf("age = %d\n", age);

    /* 2. Declaration with initialization */
    float marks = 87.5f;
    char  grade = 'A';
    double pi   = 3.14159265358979;
    printf("marks = %.1f, grade = %c, pi = %.8f\n", marks, grade, pi);

    /* 3. Declaring several variables of the same type */
    int x, y, z;
    x = y = z = 5;           /* chained assignment, right to left */
    printf("x = %d, y = %d, z = %d\n", x, y, z);

    int a = 1, b = 2, c = a + b;   /* later ones may use earlier ones */
    printf("a = %d, b = %d, c = %d\n\n", a, b, c);

    /* 4. A variable's value can change; its type cannot */
    int counter = 0;
    printf("counter = %d\n", counter);
    counter = counter + 1;
    counter += 10;
    counter++;
    printf("counter after changes = %d\n\n", counter);

    /* 5. Every variable has a name, type, value, size and address */
    printf("Variable 'age':\n");
    printf("  value   = %d\n", age);
    printf("  size    = %zu bytes\n", sizeof age);
    printf("  address = %p\n\n", (void *)&age);

    /* 6. Declaring inside a for loop (C99 and later) */
    for (int i = 1; i <= 3; i++)
        printf("i = %d\n", i);

    /* 7. Swapping two variables with a temporary variable */
    int p = 10, q = 20, temp;
    printf("\nBefore swap: p = %d, q = %d\n", p, q);
    temp = p;
    p = q;
    q = temp;
    printf("After  swap: p = %d, q = %d\n", p, q);

    return 0;
}
