/* 教师修订参考：K&R 练习 2-3 htoi(s)
 * 前提：输入字符串合法，且转换结果可由 int 表示。
 * 静态修订参考，未声称已编译或运行。
 */
int htoi(char s[])
{
    int i = 0;
    int n = 0;
    int digit;

    /* 可选前缀只判断一次，放在循环之前 */
    if (s[0] == '0' && (s[1] == 'x' || s[1] == 'X')) {
        i = 2;
    }

    for (; s[i] != '\0'; ++i) {
        if (s[i] >= '0' && s[i] <= '9') {
            digit = s[i] - '0';
        } else if (s[i] >= 'a' && s[i] <= 'f') {
            digit = s[i] - 'a' + 10;
        } else if (s[i] >= 'A' && s[i] <= 'F') {
            digit = s[i] - 'A' + 10;
        }

        n = 16 * n + digit;
    }

    return n;
}
