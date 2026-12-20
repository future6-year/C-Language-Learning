#include <stdio.h>

int main(void)
{
    int numerator = 17;
    int denominator = 5;
    int number = 10;

    /* Integer division: the fractional part is discarded. */
    printf("17 / 5 = %d\n", numerator / denominator);

    /* Floating-point division: a floating operand leads to floating arithmetic. */
    printf("10.0 / 4 = %.2f\n", 10.0 / 4);

    /* Remainder operator: integer operands only. */
    printf("17 %% 5 = %d\n", numerator % denominator);

    /* In C99 and later, integer division truncates toward zero. */
    printf("-10 / 3 = %d\n", -10 / 3);
    printf("-10 %% 3 = %d\n", -10 % 3);

    /* Common parity check. */
    if (number % 2 == 0) {
        printf("%d is even\n", number);
    } else {
        printf("%d is odd\n", number);
    }

    /* Multiplicative operators have equal precedence and left associativity. */
    printf("20 / 5 * 2 = %d\n", 20 / 5 * 2);
    printf("20 / (5 * 2) = %d\n", 20 / (5 * 2));

    return 0;
}
