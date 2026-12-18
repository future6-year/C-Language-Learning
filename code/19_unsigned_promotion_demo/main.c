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
     * 只有 int 至少能表示 65536 时，
     * 32768 * 2 才能保证在 int 中正常计算。
     * 此时 int 也能表示 unsigned short 的全部值（其标准最低范围不低于 65535）。
     */
    if (INT_MAX >= 65536L)
    {
        promoted_result = x_short * 2;
        converted_result = x_short * 2;

        printf("int can represent the intermediate result.\n");
        printf("x_short * 2 stored in int = %d\n", promoted_result);
        printf("x_short * 2 stored in unsigned short = %u\n",
               (unsigned int)converted_result);
    }
    else
    {
        printf("int cannot represent 65536; skip this int-promotion example.\n");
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
