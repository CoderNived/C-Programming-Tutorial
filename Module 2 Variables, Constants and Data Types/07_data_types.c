/*
 * Topic 7 : Data Types in C  - int, char, float, double, void
 * Sizes, ranges, format specifiers and typical pitfalls.
 * Sizes shown are for a typical 64-bit Linux/Windows PC.
 */
#include <stdio.h>
#include <limits.h>
#include <float.h>

static void say_hello(void)      /* void as a return type: returns nothing */
{
    printf("  say_hello() ran and returned nothing\n");
}

int main(void)
{
    /* ---------------- int ---------------- */
    int i = 42;
    printf("[int]    value=%d  size=%zu  range=%d to %d\n",
           i, sizeof(int), INT_MIN, INT_MAX);
    printf("         7/2 = %d  (integer division truncates)\n\n", 7 / 2);

    /* ---------------- char ---------------- */
    char c = 'A';
    printf("[char]   value=%c  code=%d  size=%zu  range=%d to %d  bits=%d\n",
           c, c, sizeof(char), CHAR_MIN, CHAR_MAX, CHAR_BIT);
    printf("         c + 1 = %c  (arithmetic on characters)\n", c + 1);
    printf("         '7' - '0' = %d  (digit character to number)\n\n", '7' - '0');

    /* ---------------- float ---------------- */
    float f = 3.14159265358979f;
    printf("[float]  value=%.8f  size=%zu  digits=%d  max=%e\n",
           f, sizeof(float), FLT_DIG, (double)FLT_MAX);

    /* ---------------- double ---------------- */
    double d = 3.14159265358979;
    printf("[double] value=%.14f  size=%zu  digits=%d  max=%e\n",
           d, sizeof(double), DBL_DIG, DBL_MAX);
    printf("         float keeps ~7 digits, double keeps ~15 digits\n");

    double a = 0.1, b = 0.2;
    printf("         0.1 + 0.2 = %.17f\n", a + b);
    double diff = (a + b) - 0.3;
    if (diff < 0) diff = -diff;
    printf("         (0.1+0.2 == 0.3) is %s; |difference| < 1e-9 is %s\n\n",
           (a + b == 0.3) ? "true" : "false", (diff < 1e-9) ? "true" : "false");

    /* ---------------- void ---------------- */
    printf("[void]   1) as a function return type:\n");
    say_hello();
    printf("         2) as an empty parameter list: int main(void)\n");
    printf("         3) as a generic pointer:\n");
    void *vp = &i;                          /* void* can hold any object address */
    printf("            *(int *)vp = %d\n", *(int *)vp);
    /* void v;   <-- error: a variable cannot be of type void */
    printf("         sizeof(void *) = %zu (pointer size)\n\n", sizeof(void *));

    /* ---------------- Format specifiers ---------------- */
    printf("Format specifiers: %%d=%d %%c=%c %%f=%f %%lf=%lf %%e=%e %%s=%s\n",
           i, c, f, d, d, "text");

    return 0;
}
