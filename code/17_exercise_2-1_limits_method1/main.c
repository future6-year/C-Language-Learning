/*
 * K&R《C程序设计语言》第二章 2.2
 * 练习 2-1：方法一——打印 <limits.h> 中的整数类型范围宏
 *
 * 状态：学习者编写并修订；学习者报告本机编译运行成功。
 * 注意：输出值由当前实现/目标平台决定，不是所有平台的固定值。
 */

#include <stdio.h>
#include <limits.h>

int main(void)
{
    printf("signed char: %ld~%ld\n", (long)SCHAR_MIN, (long)SCHAR_MAX);
    printf("unsigned char: 0~%lu\n", (unsigned long)UCHAR_MAX);

    printf("signed int: %ld~%ld\n", (long)INT_MIN, (long)INT_MAX);
    printf("unsigned int: 0~%lu\n", (unsigned long)UINT_MAX);

    printf("signed short: %ld~%ld\n", (long)SHRT_MIN, (long)SHRT_MAX);
    printf("unsigned short: 0~%lu\n", (unsigned long)USHRT_MAX);

    printf("signed long: %ld~%ld\n", (long)LONG_MIN, (long)LONG_MAX);
    printf("unsigned long: 0~%lu\n", (unsigned long)ULONG_MAX);

    return 0;
}
