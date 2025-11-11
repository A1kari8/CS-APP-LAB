#include <assert.h>
#include <string.h>
#include <stdio.h>
#include <limits.h>

char* cs_itoa(int num) {
    static char buffer[32];
    if (num == 0) {
        buffer[0] = '0';
        buffer[1] = '\0';
        return buffer;
    }
    int is_negative = 0;
    if (num < 0) {
        is_negative = 1;
        if (num == INT_MIN) {
            strcpy(buffer, "-2147483648");
            return buffer;
        }
        num = -num;
    }
    // 反向存储数字
    char* ptr = buffer;
    while (num > 0) {
        *ptr++ = (num % 10) + '0';
        num /= 10;
    }
    // 如果负数，添加负号在末尾
    if (is_negative) {
        *ptr++ = '-';
    }
    // 反转字符串
    char* start = buffer;
    char* end = ptr - 1;
    while (start < end) {
        char temp = *start;
        *start++ = *end;
        *end-- = temp;
    }
    *ptr = '\0';
    return buffer;
}

int main() {
    char *s1 = cs_itoa(0);
    printf("%d -> %s\n", 0, s1);
    assert(strcmp(s1, "0") == 0);

    char *s2 = cs_itoa(-1);
    printf("%d -> %s\n", -1, s2);
    assert(strcmp(s2, "-1") == 0);

    char *s3 = cs_itoa(1);
    printf("%d -> %s\n", 1, s3);
    assert(strcmp(s3, "1") == 0);

    char *s4 = cs_itoa(2147483647);
    printf("%d -> %s\n", 2147483647, s4);
    assert(strcmp(s4, "2147483647") == 0);

    char *s5 = cs_itoa(-2147483648);
    printf("%d -> %s\n", -2147483648, s5);
    assert(strcmp(s5, "-2147483648") == 0);

    char *s6 = cs_itoa(-1234567890);
    printf("%d -> %s\n", -1234567890, s6);
    assert(strcmp(s6, "-1234567890") == 0);

    printf("测试全部通过\n");

    return 0;
}