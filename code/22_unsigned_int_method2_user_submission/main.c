/*
 * K&R《C程序设计语言》第二章 2.2，练习 2-1 方法二
 * unsigned int 最大值阶段练习
 *
 * 代码性质：用户在本轮对话中独立提交的代码，归档时补充说明注释。
 * 静态审查：通过。
 * 用户报告本机输出：4294967295。
 *
 * 推导前提：unsigned int 有 32 个值位。
 * 在该前提下，循环最后一次保存的非零值为 2^31。
 * unsigned int 运算按模 2^32 计算，2^31 * 2 得 0；
 * 随后的 0 - 1 得 2^32 - 1。
 *
 * 注意：C 不保证 unsigned int 在所有实现中都有 32 个值位。
 * 本程序是本题阶段练习，不是所有实现都适用的通用类型范围探测器。
 */

#include <stdio.h>

int main(void)
{
    unsigned int x = 1;
    unsigned int result;

    while (x != 0) {
        result = x;
        x = x * 2;
    }

    result = result * 2 - 1;
    printf("%u\n", result);

    return 0;
}
