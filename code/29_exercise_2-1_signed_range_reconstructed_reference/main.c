/*
 * Exercise 2-1: signed integer range calculation - reconstructed reference
 *
 * IMPORTANT:
 *   This is NOT the user's original source file. The original full source
 *   was not found in the repository or the preserved learning archive.
 *   This reference reconstructs the documented calculation approach for
 *   explanatory purposes only.
 *
 *   The minimum-value calculation (-MAX - 1) assumes the usual two's-
 *   complement relationship and is not a universally portable method for
 *   every historical C implementation. The positive-maximum algorithms
 *   also rely on their intermediate expressions being representable.
 *
 * Validation status:
 *   Not compiled or run as part of this archival repair.
 */

#include <stdio.h>
#include <limits.h>

int main(void)
{
    signed char x_char = 1;
    signed short x_short = 1;
    signed int x_int = 1;
    signed long x_long = 1;

    signed char max_char;
    signed short max_short;
    signed int max_int;
    signed long max_long;

    signed char min_char;
    signed short min_short;
    signed int min_int;
    signed long min_long;

    while (x_char <= SCHAR_MAX / 2)
        x_char = x_char * 2;
    max_char = x_char * 2 - 1;

    while (x_short <= SHRT_MAX / 2)
        x_short = x_short * 2;
    max_short = x_short * 2 - 1;

    while (x_int <= INT_MAX / 2)
        x_int = x_int * 2;
    max_int = x_int + (x_int - 1);

    while (x_long <= LONG_MAX / 2)
        x_long = x_long * 2;
    max_long = x_long + (x_long - 1);

    /*
     * These minimum calculations illustrate the user's reported current
     * machine only. They assume each signed minimum equals -MAX-1.
     */
    min_char = -max_char - 1;
    min_short = -max_short - 1;
    min_int = -max_int - 1;
    min_long = -max_long - 1;

    printf("signed char:  %ld to %ld (limits: %ld to %ld)\n",
           (long)min_char, (long)max_char,
           (long)SCHAR_MIN, (long)SCHAR_MAX);

    printf("signed short: %ld to %ld (limits: %ld to %ld)\n",
           (long)min_short, (long)max_short,
           (long)SHRT_MIN, (long)SHRT_MAX);

    printf("signed int:   %ld to %ld (limits: %ld to %ld)\n",
           (long)min_int, (long)max_int,
           (long)INT_MIN, (long)INT_MAX);

    printf("signed long:  %ld to %ld (limits: %ld to %ld)\n",
           min_long, max_long, LONG_MIN, LONG_MAX);

    return 0;
}
