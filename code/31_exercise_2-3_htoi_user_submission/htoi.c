/* 用户独立提交的原始版本：练习 2-3 htoi
 * 忠实保留提交时的代码；存在前缀判断位置错误和 digit 未初始化风险。
 */
int htoi(char s[])
{
    int i;
    int n = 0;
    int digit;

    for (i = 0; s[i] != '\0'; i++) {
        if (s[0] == '0' && (s[1] == 'X' || s[1] == 'x')) {
            i = 2;
        }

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
