#include <assert.h>
#include <float.h>
#include <math.h>
#include <stdio.h>

double cs_atof(const char *str) {
    if (!str) return 0.0;

    // 跳过前导空白字符
    while (*str == ' ' || *str == '\t' || *str == '\n' || *str == '\r' || *str == '\f' || *str == '\v') {
        str++;
    }

    // 检查 INF
    if ((*str == 'i' || *str == 'I') && (str[1] == 'n' || str[1] == 'N') && (str[2] == 'f' || str[2] == 'F')) {
        str += 3;
        while (*str) str++;
        return HUGE_VAL;
    }

    // 处理可选的符号
    int sign = 1;
    if (*str == '-') {
        sign = -1;
        str++;
    } else if (*str == '+') {
        str++;
    }

    // 检查 -INF
    if (sign == -1 && (*str == 'i' || *str == 'I') && (str[1] == 'n' || str[1] == 'N') && (str[2] == 'f' || str[2] == 'F')) {
        str += 3;
        while (*str) str++;
        return -HUGE_VAL;
    }

    // 解析数字
    double result = 0.0;

    // 处理整数部分
    while (*str >= '0' && *str <= '9') {
        double digit = *str - '0';
        if (result > (DBL_MAX - digit) / 10.0) {
            return sign > 0 ? HUGE_VAL : -HUGE_VAL;
        }
        result = result * 10.0 + digit;
        str++;
    }

    // 处理小数点及小数部分
    if (*str == '.') {
        str++;
        double divisor = 10.0;
        while (*str >= '0' && *str <= '9') {
            double digit = *str - '0';
            result += digit / divisor;
            divisor *= 10.0;
            str++;
        }
    }

    // 处理指数部分
    if (*str == 'e' || *str == 'E') {
        str++;
        int exp_sign = 1;
        if (*str == '-') {
            exp_sign = -1;
            str++;
        } else if (*str == '+') {
            str++;
        }
        int exp = 0;
        while (*str >= '0' && *str <= '9') {
            exp = exp * 10 + (*str - '0');
            str++;
        }
        // 应用指数
        double factor = 1.0;
        for (int i = 0; i < exp; i++) {
            if (exp_sign > 0) {
                factor *= 10.0;
            } else {
                factor /= 10.0;
            }
        }
        result *= factor;
    }

    return sign * result;
}

int main() {
    // ""
    assert(cs_atof("") == 0.0);

    // "INF"
    assert(isinf(cs_atof("INF")) && cs_atof("INF") > 0);

    // "-INF"
    assert(isinf(cs_atof("-INF")) && cs_atof("-INF") < 0);

    // "0"
    assert(fabs(cs_atof("0") - 0.0) < 1e-6);

    // "+0"
    assert(fabs(cs_atof("+0") - 0.0) < 1e-6);

    // "-0"
    assert(fabs(cs_atof("-0") - 0.0) < 1e-6);

    // "128"
    assert(fabs(cs_atof("128") - 128.0) < 1e-6);

    // "0.1"
    assert(fabs(cs_atof("0.1") - 0.1) < 1e-6);

    // "0.5"
    assert(fabs(cs_atof("0.5") - 0.5) < 1e-6);

    // "0.005"
    assert(fabs(cs_atof("0.005") - 0.005) < 1e-6);

    // "123.56"
    assert(fabs(cs_atof("123.56") - 123.56) < 1e-6);

    // "-123456e-4"
    assert(fabs(cs_atof("-123456e-4") - (-123456e-4)) < 1e-6);

    // "340282346638528859811700000000000000000.000000"
    double large1 = cs_atof("340282346638528859811700000000000000000.000000");
    assert(!isnan(large1) && !isinf(large1));

    // "340282356638528859811704183484516925440.000000"
    double large2 = cs_atof("340282356638528859811704183484516925440.000000");
    assert(!isnan(large2) && !isinf(large2));

    // "-340282366638528859811704183484516925440.000000"
    double large3 = cs_atof("-340282366638528859811704183484516925440.000000");
    assert(!isnan(large3) && !isinf(large3));

    printf("测试全部通过\n");

    return 0;
}