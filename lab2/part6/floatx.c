#include <stdio.h>
#include <stdint.h>
#include <math.h>
#include <float.h>

void print_bytes(const char *label, float f) {
    uint8_t *p = (uint8_t *)&f;
    printf("%-30s: % .10e\tHex: 0x%02X%02X%02X%02X\n",
           label, f, p[3], p[2], p[1], p[0]); // 小端序：高位在后
}

int x = -2024112774;

int main() {
    float pos_zero = +0.0f;
    float neg_zero = -0.0f;
    float min_subnormal = FLT_TRUE_MIN;      // 最小正非规格化数
    float min_normal    = FLT_MIN;           // 最小正规格化数
    float max_float     = FLT_MAX;           // 最大正浮点数
    float pos_inf       = INFINITY;          // 正无穷
    float nan_val       = NAN;               // NaN

    print_bytes("Positive Zero", pos_zero);
    print_bytes("Negative Zero", neg_zero);
    print_bytes("Min Subnormal (FLT_TRUE_MIN)", min_subnormal);
    print_bytes("Min Normal (FLT_MIN)", min_normal);
    print_bytes("Max Float (FLT_MAX)", max_float);
    print_bytes("Positive Infinity", pos_inf);
    print_bytes("NaN", nan_val);

    printf("x: %d\n", (int)(float)x);

    return 0;
}
