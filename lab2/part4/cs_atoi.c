#include <assert.h>
#include <limits.h>
#include <stdio.h>

int cs_atoi(const char *str) {
    if (!str) return 0;

    // 跳过前导空白字符
    while (*str == ' ' || *str == '\t' || *str == '\n' || *str == '\r' || *str == '\f' || *str == '\v') {
        str++;
    }

    // 处理可选的符号
    int sign = 1;
    if (*str == '-') {
        sign = -1;
        str++;
    } else if (*str == '+') {
        str++;
    }

    // 检查是否有数字
    if (*str < '0' || *str > '9') return 0;

    long long result = 0;
    while (*str >= '0' && *str <= '9') {
        int digit = *str - '0';
        // 检查溢出
        if (result > (LLONG_MAX - digit) / 10) {
            return sign == 1 ? INT_MAX : INT_MIN;
        }
        result = result * 10 + digit;
        str++;
    }

    // 如果还有其他字符，返回 0
    if (*str != '\0') return 0;

    // 检查最终结果是否在 int 范围内
    if (sign == 1) {
        if (result > INT_MAX) return INT_MAX;
    } else {
        if (result > (long long)INT_MAX + 1) return INT_MIN;
    }

    return sign * (int)result;
}

int main() {
    char *s4 = "0";
    assert(cs_atoi(s4) == 0);

    char *s5 = "   -0";
    assert(cs_atoi(s5) == 0);

    char *s6 = "2147483647"; // INT_MAX
    assert(cs_atoi(s6) == 2147483647);

    char *s7 = "-2147483648"; // INT_MIN
    assert(cs_atoi(s7) == -2147483648);

    char *s10 = "";
    assert(cs_atoi(s10) == 0);

    char *s11 = "1";
    assert(cs_atoi(s11) == 1);

    char *s12 = "-1";
    assert(cs_atoi(s12) == -1);

    char *s13 = "2147483648";
    assert(cs_atoi(s13) == INT_MAX);

    char *s14 = "-2147483649";
    assert(cs_atoi(s14) == INT_MIN);

    char *s15 = "-1234567890";
    assert(cs_atoi(s15) == -1234567890);

    char *s16 = "12345.67890";
    assert(cs_atoi(s16) == 0);

    printf("测试全部通过\n");

    return 0;
}