/*
 * Topic 8 : Type Modifiers - short, long, signed, unsigned
 * Sizes, ranges, format specifiers and wrap-around behaviour.
 */
#include <stdio.h>
#include <limits.h>

int main(void)
{
    /* ---------- short ---------- */
    short s = SHRT_MAX;
    unsigned short us = USHRT_MAX;
    printf("short            : size=%zu  %d to %d      (%%hd -> %hd)\n",
           sizeof(short), SHRT_MIN, SHRT_MAX, s);
    printf("unsigned short   : size=%zu  0 to %u         (%%hu -> %hu)\n\n",
           sizeof(unsigned short), (unsigned)USHRT_MAX, us);

    /* ---------- int / unsigned int ---------- */
    printf("int              : size=%zu  %d to %d\n", sizeof(int), INT_MIN, INT_MAX);
    printf("unsigned int     : size=%zu  0 to %u\n\n", sizeof(unsigned int), UINT_MAX);

    /* ---------- long ---------- */
    printf("long             : size=%zu  %ld to %ld\n", sizeof(long), LONG_MIN, LONG_MAX);
    printf("unsigned long    : size=%zu  0 to %lu\n\n", sizeof(unsigned long), ULONG_MAX);

    /* ---------- long long (C99) ---------- */
    printf("long long        : size=%zu  %lld to %lld\n", sizeof(long long), LLONG_MIN, LLONG_MAX);
    printf("unsigned long long: size=%zu 0 to %llu\n\n", sizeof(unsigned long long), ULLONG_MAX);

    /* ---------- signed / unsigned char ---------- */
    signed char sc = -128;
    unsigned char uc = 255;
    printf("signed char      : %d to %d     value=%d\n", SCHAR_MIN, SCHAR_MAX, sc);
    printf("unsigned char    : 0 to %d       value=%hhu\n\n", UCHAR_MAX, uc);

    /* ---------- long double ---------- */
    long double ld = 3.141592653589793238L;
    printf("long double      : size=%zu  value=%.18Lf\n\n", sizeof(long double), ld);

    /* ---------- signed is the default ---------- */
    signed int a = -5;      /* identical to: int a = -5; */
    int        b = -5;
    printf("signed int a=%d, int b=%d (same type)\n\n", a, b);

    /* ---------- unsigned wrap-around (well defined) ---------- */
    unsigned char counter = 255;
    counter = counter + 1;                /* 256 does not fit -> wraps to 0 */
    printf("unsigned char 255 + 1 = %d\n", counter);

    unsigned int zero = 0;
    zero = zero - 1;                      /* wraps to UINT_MAX */
    printf("unsigned int 0 - 1    = %u\n", zero);

    unsigned int from_neg = (unsigned int)-1;
    printf("(unsigned int)-1      = %u\n\n", from_neg);
    /* NOTE: overflow of a SIGNED int is undefined behaviour - never rely on it */

    /* ---------- Classic pitfall: comparing signed and unsigned ---------- */
    int neg = -1;
    unsigned int one = 1;
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wsign-compare"
    printf("(-1 < 1u) is %s   <-- -1 is converted to a huge unsigned value!\n",
           (neg < one) ? "true" : "false");
#pragma GCC diagnostic pop

    /* ---------- Where to use which ---------- */
    unsigned long long big = 1ULL << 40;           /* needs 64 bits */
    printf("1ULL << 40 = %llu\n", big);

    return 0;
}
