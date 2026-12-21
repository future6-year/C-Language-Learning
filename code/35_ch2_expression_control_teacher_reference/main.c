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

/* K&R Exercise 2-10 is intentionally not implemented here.
 * The book's preceding lower() example is explicitly ASCII-only.
 * Do not assume English alphabetic code points are contiguous in every
 * C execution character set; the C guarantee of consecutive codes applies
 * to the decimal digits, not generally to A-Z/a-z.
 */
