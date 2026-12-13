#include <stdio.h>

int main(void)
{
    int a, b;

    printf("Please enter two integers: ");
    if (scanf("%d %d", &a, &b) == 2) {
        printf("a = %d, b = %d\\n", a, b);
    }

    return 0;
}
