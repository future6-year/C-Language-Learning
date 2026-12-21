/* Teacher reference examples for K&R Chapter 2.10-2.12.
 * Not a user submission. No compile/run verification is claimed.
 */
#include <stdio.h>

static int max_int(int a, int b)
{
    return (a > b) ? a : b;
}

/* Assignment expression: assignment occurs before comparison. */
static void read_until_eof(void)
{
    int c;

    while ((c = getchar()) != EOF) {
        /* Process c here. */
    }
}

/* Bit test: parentheses are required for the intended grouping. */
static int masked_bits_are_zero(unsigned x, unsigned mask)
{
    return (x & mask) == 0U;
}

/* Exercise 2-10 idea: conditional expression replacing if-else.
 * Assumes the execution character set has the basic Latin letters
 * in the required contiguous ranges, as guaranteed for A-Z and a-z.
 */
int lower_conditional(int c)
{
    return (c >= 'A' && c <= 'Z') ? c + ('a' - 'A') : c;
}
