#include <stdio.h>

long memoL[1024] = {0};

long fibonacciRecursionL(long n) {
    if (n <= 2) return 1;
    if (memoL[n] != 0) return memoL[n];
    memoL[n] = fibonacciRecursionL(n - 1) + fibonacciRecursionL(n - 2);
    return memoL[n];
}

double memoD[1024] = {0};

double fibonacciRecursionD(long n) {
    if (n <= 2) return 1;
    if (memoD[n] != 0) return memoD[n];
    memoD[n] = fibonacciRecursionD(n - 1) + fibonacciRecursionD(n - 2);
    return memoD[n];
}

int main() {
    long n = 100;
    printf("long g = %.8lf\n",
           (double)fibonacciRecursionL(n) / fibonacciRecursionL(n + 1));
    printf("double g = %.8lf\n",
           (double)fibonacciRecursionD(n) / fibonacciRecursionD(n + 1));
    return 0;
}