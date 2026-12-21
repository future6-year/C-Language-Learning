/* K&R Chapter 2 examples: teacher reference, not user submission.
 * No compile/run verification is claimed.
 */
#include <limits.h>

/* K&R 2.10: count 1 bits by examining the low bit and shifting. */
int bitcount_shift(unsigned x)
{
    int b;

    for (b = 0; x != 0; x >>= 1) {
        if (x & 01U)
            ++b;
    }
    return b;
}

/* Exercise 2-9: clear the rightmost 1 bit on each iteration. */
int bitcount_clear_lowest_one(unsigned x)
{
    int b;

    for (b = 0; x != 0; x &= (x - 1U))
        ++b;

    return b;
}

/* Exercise 2-7: invert n bits beginning at bit position p.
 * Preconditions: 0 < n < unsigned width; p >= n - 1; and p is below
 * the highest valid bit index. Thus both shifts are strictly in range.
 */
unsigned invert(unsigned x, int p, int n)
{
    unsigned mask = ~(~0U << n);
    mask <<= (p + 1 - n);
    return x ^ mask;
}

/* Exercise 2-8: rotate right n positions.
 * Preconditions: n >= 0. Width is derived from the implementation.
 */
unsigned rightrot(unsigned x, int n)
{
    unsigned width = (unsigned)(sizeof(unsigned) * CHAR_BIT);
    unsigned r;
    unsigned i;

    if (n < 0)
        return x; /* Explicit policy for invalid input, not a K&R requirement. */

    n %= (int)width;

    for (i = 0; i < (unsigned)n; ++i) {
        r = x & 1U;
        x >>= 1;
        if (r != 0U)
            x |= 1U << (width - 1U);
    }

    return x;
}
