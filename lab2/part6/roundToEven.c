#include <stdint.h>
#include <stdio.h>

// 判断 float 尾数是否为偶数
int is_even_mantissa(uint32_t bits)
{
    uint32_t mantissa = bits & 0x007FFFFF;
    return (mantissa % 2) == 0;
}

double midpoint_between_floats(float a, float b)
{
    return ((double)a + (double)b) / 2.0;
}

int main()
{
    int ties_to_even = 0;
    int ties_to_odd = 0;
    int not_tie = 0;

    // 枚举一段 float 范围（避免非规格化和特殊值）
    for (uint32_t bits = 0x3F000000; bits < 0x3F100000; bits++)
    {
        float a = *(float *)&bits;
        uint32_t next_bits = bits + 1;
        float b = *(float *)&next_bits;

        // 构造中点
        double mid = midpoint_between_floats(a, b);
        float rounded = (float)mid;
        uint32_t rounded_bits = *(uint32_t *)&rounded;

        if (rounded_bits == bits)
        {
            if (!is_even_mantissa(bits))
            {
                ties_to_odd++;
            }
            else
            {
                ties_to_even++;
            }
        }
        else if (rounded_bits == next_bits)
        {
            if (is_even_mantissa(next_bits))
            {
                ties_to_even++;
            }
            else
            {
                ties_to_odd++;
            }
        }
        else
        {
            not_tie++;
        }
    }

    printf("Rounded to even mantissa: %d\n", ties_to_even);
    printf("Rounded to odd mantissa : %d\n", ties_to_odd);
    printf("Not a tie case          : %d\n", not_tie);

    return 0;
}
