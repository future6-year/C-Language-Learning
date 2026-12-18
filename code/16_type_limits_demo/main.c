/*
 * 第二章 2.2：数据类型范围与精度宏演示
 *
 * 性质：教师示范代码，不是用户独立练习。
 * 对应头文件：<limits.h>、<float.h>
 *
 * 说明：
 * - 宏的具体数值依赖编译器和目标平台。
 * - 本程序展示查询方式，不是 K&R 练习 2-1 的完整解答。
 * - 尚无用户本机运行反馈或助教独立编译验证记录。
 */

#include <stdio.h>
#include <limits.h>
#include <float.h>

int main(void)
{
    printf("CHAR_BIT = %d\n", CHAR_BIT);

    printf("char range = %d to %d\n", CHAR_MIN, CHAR_MAX);
    printf("short range = %d to %d\n", SHRT_MIN, SHRT_MAX);
    printf("int range = %d to %d\n", INT_MIN, INT_MAX);
    printf("long range = %ld to %ld\n", LONG_MIN, LONG_MAX);

    printf("unsigned char max = %u\n", (unsigned int)UCHAR_MAX);
    printf("unsigned int max = %u\n", UINT_MAX);
    printf("unsigned long max = %lu\n", ULONG_MAX);

    printf("FLT_MIN = %e\n", FLT_MIN);
    printf("FLT_MAX = %e\n", FLT_MAX);
    printf("DBL_MIN = %e\n", DBL_MIN);
    printf("DBL_MAX = %e\n", DBL_MAX);
    printf("LDBL_MIN = %Le\n", LDBL_MIN);
    printf("LDBL_MAX = %Le\n", LDBL_MAX);

    printf("FLT_DIG = %d\n", FLT_DIG);
    printf("DBL_DIG = %d\n", DBL_DIG);
    printf("LDBL_DIG = %d\n", LDBL_DIG);

    return 0;
}
