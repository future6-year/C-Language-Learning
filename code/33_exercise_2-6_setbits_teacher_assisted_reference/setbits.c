/* K&R Exercise 2-6: setbits
 * Teacher-assisted reference based on the learner's submitted core approach.
 * Not reported as compiled or run.
 * Preconditions: 0 < n < unsigned width; p >= n - 1; p is below
 * the highest valid unsigned bit index. All shifts must be in range.
 */
unsigned setbits(unsigned x, int p, int n, unsigned y)
{
    unsigned mask;
    unsigned a;

    /* Mask containing n low-order 1 bits. */
    mask = ~(~0U << n);

    /* Extract the n rightmost bits of y. */
    a = y & mask;

    /* Align the extracted field with x's target field. */
    a = a << (p + 1 - n);

    /* Align the mask with x's target field. */
    mask = mask << (p + 1 - n);

    /* Clear the target field in x; preserve all other bits. */
    x &= ~mask;

    /* Insert the selected bits from y. */
    x = a | x;

    return x;
}
