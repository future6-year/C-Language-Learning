/*
 * 第 2 章 2.7「类型转换」综合代码分析教师参考示例
 *
 * 性质：教师参考代码，不是用户独立提交。
 * 用途：演示表达式类型、转换发生位置、赋值转换和 signed/unsigned 比较。
 *
 * 注意：
 * 1. 本代码只作为教学示例，未声称已编译或运行。
 * 2. 比较 -1L < 1U 的特定结果，必须结合 long 与 unsigned int 的范围判断。
 * 3. 当 int 与 long 均为 32 位、且 long 无法表示 unsigned int 全部值时，
 *    -1L 与 1U 都转换为 unsigned long，比较结果为 0。
 */

#include <stdio.h>

int main(void)
{
    int a = 7;
    int b = 2;
    float c = 2.5f;

    /* 1. 整数除法先完成，之后才赋值转换为 float。 */
    float result1 = a / b;

    /* 2. c 为 float，a 在运算中转换为 float。 */
    float result2 = a / c;

    /* 3. 浮点除法先得到 2.8，赋给 int 时向零截断。 */
    int result3 = a / c;

    printf("result1 = %.1f\n", (double)result1);
    printf("result2 = %.1f\n", (double)result2);
    printf("result3 = %d\n", result3);

    /* 4. 显式转换位置不同，运算过程也不同。 */
    {
        int x = 5;
        int y = 2;
        double first = (double)(x / y);
        double second = (double)x / y;
        int third = (int)(x / (double)y);

        printf("first  = %.1f\n", first);
        printf("second = %.1f\n", second);
        printf("third  = %d\n", third);
        printf("x = %d, y = %d\n", x, y);
    }

    /*
     * 5. signed/unsigned 比较。
     * 在 int、long、unsigned int、unsigned long 均为 32 位的题设下，
     * 下面三个结果依次为 0、0、1。
     * 若换用其他类型宽度，第二个表达式的结果可能不同。
     */
    {
        int signed_value = -1;
        unsigned int unsigned_value = 1U;

        printf("signed_value < unsigned_value: %d\n",
               signed_value < unsigned_value);
        printf("-1L < 1U: %d\n", -1L < 1U);
        printf("-1L > 1UL: %d\n", -1L > 1UL);
    }

    return 0;
}
