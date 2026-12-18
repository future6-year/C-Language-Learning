/*
 * K&R《C程序设计语言》第二章 2.2，练习 2-1
 * unsigned short 直接计算阶段练习——格式说明符修订参考版
 *
 * 代码性质：教师在用户原始提交基础上修正 printf 格式说明符的参考版本。
 * 题设条件：unsigned short 为 16 位，int 为 32 位。
 * 预期输出：65535。
 * 运行状态：尚未收到用户本机运行反馈；这里只记录逻辑分析，不声称已运行。
 *
 * 类型分析：
 * 1. x 为 unsigned short；题设 int 为 32 位，可以表示 unsigned short 的全部值。
 * 2. x 参与 x * 2 时提升为 int，乘法在 int 中完成。
 * 3. x 到达 32768 后，乘法得到 int 65536。
 * 4. 赋值回 16 位 unsigned short 后得到 0，循环退出。
 * 5. result 最终保存 32768；result * 2 - 1 在 int 中得到 65535。
 * 6. printf 使用 %hu 输出 unsigned short 值。
 *
 * 限制：这是题设条件下的教学示例，不是对所有 C 实现均适用的通用算法。
 */

#include <stdio.h>

int main(void)
{
    unsigned short x = 1;
    unsigned short result;

    while (x != 0) {
        result = x;
        x = x * 2;
    }

    result = result * 2 - 1;

    printf("%hu\n", result);

    return 0;
}
