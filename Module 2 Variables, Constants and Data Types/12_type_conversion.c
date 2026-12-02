/*
 * Topic 12 : Type Conversion and Type Casting
 * Implicit (automatic) conversion  vs  explicit conversion (cast).
 */
#include <stdio.h>

int main(void)
{
    /* ---------- 1. Implicit conversion in expressions ---------- */
    int   i = 10;
    float f = 2.5f;
    double result = i + f;             /* i is converted to float, sum is float */
    printf("int + float            : %d + %.1f = %.2f\n", i, f, result);

    char c = 'A';
    int  code = c + 1;                 /* char promoted to int */
    printf("char + int             : 'A' + 1 = %d ('%c')\n\n", code, code);

    /* ---------- 2. Integer promotion ---------- */
    char a = 100, b = 100;
    int  sum = a + b;                  /* a and b promoted to int first: no overflow */
    printf("100 + 100 (as chars)   : %d\n\n", sum);

    /* ---------- 3. Type of an expression (usual arithmetic conversions) ---------- */
    printf("sizeof(1 + 1)    = %zu (int)\n",         sizeof(1 + 1));
    printf("sizeof(1 + 1L)   = %zu (long)\n",        sizeof(1 + 1L));
    printf("sizeof(1 + 1.0f) = %zu (float)\n",       sizeof(1 + 1.0f));
    printf("sizeof(1 + 1.0)  = %zu (double)\n\n",    sizeof(1 + 1.0));

    /* ---------- 4. Integer division problem ---------- */
    int x = 7, y = 2;
    printf("7 / 2                  = %d     (both ints: fractional part lost)\n", x / y);
    printf("(float)7 / 2           = %.2f  (cast one operand)\n", (float)x / y);
    printf("(double)(7 / 2)        = %.2f  (WRONG: cast after dividing)\n\n", (double)(x / y));

    /* ---------- 5. Narrowing conversions ---------- */
    double d = 9.99;
    int truncated = (int)d;            /* fractional part is discarded, not rounded */
    int rounded   = (int)(d + 0.5);    /* simple rounding for positive numbers      */
    int neg       = (int)-9.99;        /* truncates toward zero */
    printf("(int)9.99              = %d\n", truncated);
    printf("(int)(9.99 + 0.5)      = %d\n", rounded);
    printf("(int)-9.99             = %d\n", neg);

    int big = 321;
    char small = (char)big;            /* 321 does not fit in 8 bits (value is implementation-defined) */
    printf("(char)321              = %d  ('%c')\n", small, small);

    double precise = 3.14159265358979;
    float  less    = (float)precise;   /* precision is lost */
    printf("double %.14f -> float %.14f\n\n", precise, (double)less);

    /* ---------- 6. Signed <-> unsigned ---------- */
    int negative = -1;
    unsigned int u = negative;         /* bit pattern reinterpreted */
    printf("int -1 -> unsigned     = %u\n\n", u);

    /* ---------- 7. Explicit cast - practical use: average ---------- */
    int total = 17, count = 4;
    float wrong = total / count;               /* integer division first */
    float right = (float)total / count;        /* convert BEFORE dividing */
    printf("average without cast   = %.2f\n", wrong);
    printf("average with cast      = %.2f\n\n", right);

    /* ---------- 8. Cast to avoid overflow ---------- */
    int m = 100000;
    long long product = (long long)m * m;      /* m*m as int would overflow (undefined) */
    printf("100000 * 100000        = %lld\n\n", product);

    /* ---------- 9. Mixed expression walk-through ---------- */
    double mixed = 5 / 2 * 2.0;                /* (5/2)=2  ->  2*2.0 = 4.0 */
    double mixed2 = 5 / 2.0 * 2;               /* 2.5*2 = 5.0 */
    printf("5 / 2 * 2.0            = %.1f\n", mixed);
    printf("5 / 2.0 * 2            = %.1f\n", mixed2);

    return 0;
}
