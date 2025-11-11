#include <stdio.h>

int x = -1111111111;

int main() {
    float y = 11111111111111111111111.0f;
    static char* z = "xxxxxxxxxxxxxx";
    // int x = atoi(argv[1]);
    // float y = atof(argv[2]);
    // char* z = argv[3];
    printf("%d\n", x);
    printf("%f\n", y);
    printf("%s\n", z);
    return 0;
}