#include <stdio.h>

int main(){
    printf("char: %d\n", (int)sizeof(char));
    printf("short: %d\n", (int)sizeof(short));
    printf("int: %d\n", (int)sizeof(int));
    printf("long: %d\n", (int)sizeof(long));
    printf("long long: %d\n", (int)sizeof(long long));
    printf("float: %d\n", (int)sizeof(float));
    printf("double: %d\n", (int)sizeof(double));
    printf("long double: %d\n", (int)sizeof(long double));
    printf("pointer: %d\n", (int)sizeof(void**));
    return 0;
}