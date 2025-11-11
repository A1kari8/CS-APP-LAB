#include <stdio.h>

double fibonacciRatio(int n) {
    double x = 1.0;
    double y = 1.0;
    double z;
    int i = 2;

    while (i < n + 1) {
        z = x + y;
        x = y;
        y = z;
        i++;
    }

    return x / y;
}

int main() {
    int n = 100;
    printf("g = %.8lf\n", fibonacciRatio(n));
    return 0;
}
