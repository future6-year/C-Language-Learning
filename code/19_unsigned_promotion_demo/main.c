/*
 * K&R 第二章 2.2 / 练习 2-1 教师示范代码
 * 主题：unsigned short 的整数提升、赋值转换，以及 unsigned int 运算
 *
 * 代码性质：教师示范，不是用户独立完成的练习。
 * 说明：程序用 limits.h 显示当前实现的范围，并在运行时验证表达式。
 * 不把示例输出推广为所有平台的固定结果。
 */

#include <stdio.h>
#include <limits.h>

int main(void)
{
    unsigned short x_short = 32768u;
    int promoted_result;
    unsigned short converted_result;

    printf("USHRT_MAX = %u\n", (unsigned int)USHRT_MAX);
    printf("UINT_MAX  = %u\n", UINT_MAX);

    /*
     * 只有当 int 能表示 unsigned short 的全部值时，
     * x_short 才会提升为 int。
     * 本例通过运行时范围条件避免把这一平台前提写成普遍保证。
     */
    if ((unsigned long)USHRT_MAX <= (unsigned long)INT_MAX)
    {
        promoted_result = x_short * 2;
        converted_result = x_short * 2;

        printf("int can represent all unsigned short values.\n");
        printf("x_short * 2 stored in int = %d\n", promoted_result);
        printf("x_short * 2 stored in unsigned short = %u\n",
               (unsigned int)converted_result);
    }
    else
    {
        printf("int cannot represent all unsigned short values; ");
        printf("integer promotion needs a different analysis.\n");
    }

    /*
     * unsigned int 运算不按 unsigned short 的整数提升规则处理。
     * 无符号运算结果按 UINT_MAX + 1 的模数确定。
     */
    {
        unsigned int u = UINT_MAX;
        unsigned int next = u + 1u;

        printf("UINT_MAX + 1 in unsigned int = %u\n", next);
    }

    return 0;
}
