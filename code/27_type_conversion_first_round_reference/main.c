/*
 * 第 2 章 2.7「类型转换」第一轮教师参考示例
 *
 * 性质：教师辅助示范代码，不是用户独立提交代码。
 * 用途：观察隐式转换、浮点转整数、显式转换和数字字符转换。
 *
 * 本文件仅作静态示例归档；未声称已在用户环境编译或运行。
 */

#include <stdio.h>

int main(void)
{
    /* 1. 混合运算中的隐式转换 */
    int i = 10;
    float f = 2.5f;
    float sum = i + f;

    printf("1) implicit conversion:\n");
    printf("   i = %d (i remains int)\n", i);
    printf("   sum = %.1f\n\n", (double)sum);

    /* 2. 浮点数转换为整数：小数部分向零截断 */
    float positive = 3.99f;
    float negative = -3.99f;
    int positive_result = positive;
    int negative_result = negative;

    printf("2) floating to integer:\n");
    printf("   3.99 -> %d\n", positive_result);
    printf("  -3.99 -> %d\n\n", negative_result);

    /* 3. 显式类型转换不会改变原变量的声明类型 */
    int a = 10;
    double b = (double)a;

    printf("3) explicit cast:\n");
    printf("   a = %d\n", a);
    printf("   b = %.1f\n\n", b);

    /* 4. 数字字符转换为对应数值 */
    int digit = '8' - '0';

    printf("4) digit character conversion:\n");
    printf("   '8' - '0' = %d\n\n", digit);

    /* 5. double 转 float 可能损失精度 */
    double precise = 3.141592653589793;
    float less_precise = (float)precise;

    printf("5) floating precision:\n");
    printf("   double value: %.15f\n", precise);
    printf("   float value : %.9f\n", (double)less_precise);

    return 0;
}
