/*
 * K&R《C程序设计语言》第二章 2.2，练习 2-1
 * unsigned short 直接计算尝试——用户原始提交版
 *
 * 代码性质：用户在学习过程中独立提交的原始代码。
 * 审查状态：算法核心逻辑在 unsigned short 为 16 位、int 为 32 位的题设下正确。
 * 注意：printf("%u", result) 的格式说明符与整数提升后的实参类型不匹配；
 *       应参考 code/21_unsigned_short_method2_format_corrected/main.c。
 * 运行状态：本轮尚未收到用户运行反馈，不标记为运行验证通过。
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

    printf("%u\n", result);
    return 0;
}
