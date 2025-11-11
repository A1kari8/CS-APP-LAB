#include <stdio.h>

int main()
{
    // 以0.000001元作为货币最小单位，使用整数避免误差
    long long a = 646616100000;
    long long b = 234732450000;

    long long c = a + b;

    // 除法取整，取余得到小数部分
    printf("%lld.%lld\n", a / 1000000, a % 1000000);
    printf("%lld.%lld\n", b / 1000000, b % 1000000);
    printf("%lld.%lld\n", c / 1000000, c % 1000000);

    if (c == 881348550000)
    {
        printf("OK!\n");
    }
    else
    {
        printf("Error!\n");
    }
    return 0;
}
