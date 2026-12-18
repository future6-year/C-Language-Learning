/*
 * K&R《C程序设计语言》第二章 2.2，练习 2-1 方法二
 * unsigned long 最大值阶段练习
 *
 * 代码性质：用户在本轮对话中独立提交的代码，归档时补充说明注释。
 * 静态审查：通过。
 * 用户报告本机输出：4294967295。
 *
 * 当前用户环境中，unsigned long 与 unsigned int 的范围相同；
 * 该结论由用户此前运行 limits.h 范围查询程序及本次输出支持。
 * 这不是 C 语言对所有平台的保证，其他实现中的 unsigned long 可能更宽。
 *
 * 注意：这是阶段练习，不是所有 C 实现都适用的通用类型范围探测器。
 */

#include <stdio.h>

int main(void)
{
    unsigned long x = 1;
    unsigned long result;

    while (x != 0) {
        result = x;
        x = x * 2;
    }

    result = result * 2 - 1;
    printf("%lu\n", result);

    return 0;
}
