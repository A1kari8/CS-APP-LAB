#include <stdio.h>

double fibonacciRatio(int n) {
    double a = 1, b = 1;
    for (int i = 3; i <= n + 1; i++) {
        double temp = a + b;
        a = b;
        b = temp;
    }
    return a / b;
}

int main() {
    int n = 100;
    printf("g = %.8lf\n", fibonacciRatio(n));
    return 0;
}
