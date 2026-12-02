/*
 * Topic 6 : Constants and Literals
 * Integer, floating, character and string literals, suffixes,
 * and the three ways to create named constants: #define, const, enum.
 */
#include <stdio.h>

#define PI           3.14159          /* symbolic constant (preprocessor) */
#define MAX_STUDENTS 50
#define COLLEGE      "KJ Somaiya"

enum Day { MON = 1, TUE, WED, THU, FRI };   /* enumeration constants: 1..5 */

int main(void)
{
    /* ---- 1. Integer literals (same value, different bases) ---- */
    int dec = 255;         /* decimal      */
    int oct = 0377;        /* octal   (leading 0)   */
    int hex = 0xFF;        /* hexadecimal (0x / 0X) */
    int bin = 0b11111111;  /* binary: GCC extension, standard in C23 */
    printf("dec=%d oct=%d hex=%d bin=%d\n", dec, oct, hex, bin);
    printf("255 in octal=%o, hex=%x, HEX=%X\n\n", dec, dec, dec);

    /* ---- 2. Integer suffixes ---- */
    unsigned int       u  = 42u;
    long               l  = 42L;
    unsigned long      ul = 42UL;
    long long          ll = 42LL;
    unsigned long long ull = 42ULL;
    printf("u=%u l=%ld ul=%lu ll=%lld ull=%llu\n\n", u, l, ul, ll, ull);

    /* ---- 3. Floating-point literals ---- */
    double d1 = 3.14;          /* default type of a real literal is double */
    double d2 = 1.5e3;         /* 1.5 x 10^3  = 1500   */
    double d3 = 2.5E-3;        /* 2.5 x 10^-3 = 0.0025 */
    float  f  = 3.14f;         /* f suffix -> float       */
    long double ld = 3.14L;    /* L suffix -> long double */
    printf("d1=%f d2=%f d3=%f f=%f ld=%Lf\n\n", d1, d2, d3, f, ld);

    /* ---- 4. Character literals ---- */
    char c1 = 'A';             /* ordinary character           */
    char c2 = '\x41';          /* hexadecimal escape -> 'A'    */
    char c3 = '\101';          /* octal escape       -> 'A'    */
    char c4 = '\n';            /* escape sequence (newline = 10) */
    printf("c1=%c c2=%c c3=%c c4 code=%d\n", c1, c2, c3, c4);
    printf("sizeof('A') = %zu  (a char constant has type int in C!)\n\n", sizeof('A'));

    /* ---- 5. String literals ---- */
    const char *s1 = "Hello, C";
    const char *s2 = "Hello, " "World";     /* adjacent literals are joined */
    printf("s1=%s | s2=%s\n", s1, s2);
    printf("sizeof(\"Hello\") = %zu  (5 letters + terminating '\\0')\n", sizeof("Hello"));
    printf("\"A\" is a string (2 bytes), 'A' is a char constant.\n\n");

    /* ---- 6. Named constants ---- */
    /* (a) #define : textual replacement, no type, no memory */
    printf("PI=%.5f MAX_STUDENTS=%d COLLEGE=%s\n", PI, MAX_STUDENTS, COLLEGE);

    /* (b) const : typed, occupies memory, cannot be modified */
    const int days_in_week = 7;
    const float gravity = 9.81f;
    printf("days_in_week=%d gravity=%.2f\n", days_in_week, gravity);
    /* days_in_week = 8;     <-- error: assignment of read-only variable */

    /* (c) enum : a group of related integer constants */
    enum Day today = WED;
    printf("WED=%d today=%d FRI=%d\n\n", WED, today, FRI);

    /* ---- 7. Area of a circle with a symbolic constant ---- */
    double r = 2.0;
    printf("Area of circle (r=%.1f) = %.4f\n", r, PI * r * r);

    return 0;
}
