#include <assert.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

char* cs_ftoa(double num) {
    static char buffer[64];
    if (isnan(num)) {
        strcpy(buffer, "nan");
        return buffer;
    }
    if (isinf(num)) {
        if (num > 0) {
            strcpy(buffer, "inf");
        } else {
            strcpy(buffer, "-inf");
        }
        return buffer;
    }
    char* ptr = buffer;
    if (num < 0) {
        *ptr++ = '-';
        num = -num;
    }

    double int_part;
    double frac_part = modf(num, &int_part);

    // 处理整数部分
    char* int_start = ptr;
    if (int_part == 0) {
        *ptr++ = '0';
    } else {
        double ip = int_part;
        while (ip >= 1.0) {
            int digit = (int)fmod(ip, 10.0);
            *ptr++ = digit + '0';
            ip /= 10.0;
        }
        // 反转整数部分
        char* int_end = ptr - 1;
        while (int_start < int_end) {
            char temp = *int_start;
            *int_start++ = *int_end;
            *int_end-- = temp;
        }
    }

    // 处理小数部分
    *ptr++ = '.';
    for (int i = 0; i < 6; i++) { // 保留6位小数
        frac_part *= 10.0;
        int digit = (int)frac_part;
        *ptr++ = digit + '0';
        frac_part -= (double)digit;
    }

    // 四舍五入
    frac_part *= 10.0;
    if ((int)frac_part >= 5) {
        // 进位
        char* p = ptr - 1;
        while (p >= buffer && *p == '9') {
            *p-- = '0';
        }
        if (p >= buffer && *p != '-') {
            (*p)++;
        } else if (p == buffer - 1 || *p == '-') {
            // 需要插入 1
            memmove(buffer + 1, buffer, ptr - buffer);
            buffer[0] = '1';
            ptr++;
        }
    }

    *ptr = '\0';
    return buffer;
}

int main() {
    // NAN
    char *s1 = cs_ftoa(NAN);
    assert(strcmp(s1, "nan") == 0);

    // INF
    char *s2 = cs_ftoa(INFINITY);
    assert(strcmp(s2, "inf") == 0);

    // -INF
    char *s3 = cs_ftoa(-INFINITY);
    assert(strcmp(s3, "-inf") == 0);

    // -0
    char *s4 = cs_ftoa(-0.0);
    assert(fabs(atof(s4) - (-0.0)) < 1e-6);

    // 0
    char *s5 = cs_ftoa(0.0);
    assert(fabs(atof(s5) - 0.0) < 1e-6);

    // 1
    char *s6 = cs_ftoa(1.0);
    assert(fabs(atof(s6) - 1.0) < 1e-6);

    // -1
    char *s7 = cs_ftoa(-1.0);
    assert(fabs(atof(s7) - (-1.0)) < 1e-6);

    // 128
    char *s8 = cs_ftoa(128.0);
    assert(fabs(atof(s8) - 128.0) < 1e-6);

    // 0.1
    char *s9 = cs_ftoa(0.1);
    assert(fabs(atof(s9) - 0.1) < 1e-6);

    // 0.5
    char *s10 = cs_ftoa(0.5);
    assert(fabs(atof(s10) - 0.5) < 1e-6);

    // 0.005
    char *s11 = cs_ftoa(0.005);
    assert(fabs(atof(s11) - 0.005) < 1e-6);

    // 123.56
    char *s12 = cs_ftoa(123.56);
    assert(fabs(atof(s12) - 123.56) < 1e-6);

    // 340282346638528859811700000000000000000
    char *s13 = cs_ftoa(340282346638528859811700000000000000000.0);
    assert(atof(s13) > 1e30);

    // 340282356638528859811704183484516925440
    char *s14 = cs_ftoa(340282356638528859811704183484516925440.0);
    assert(atof(s14) > 1e30);

    // -340282366638528859811704183484516925440
    char *s15 = cs_ftoa(-340282366638528859811704183484516925440.0);
    assert(atof(s15) < -1e30);

    printf("测试全部通过\n");
    return 0;
}