#include <stdio.h>
#include <stdlib.h>


int main(int argc, char *argv[]) {
    int x = atoi(argv[1]);
    float y = atof(argv[2]);
    char* z = argv[3];
    printf("%d\n", x);
    printf("%f\n", y);
    printf("%s\n", z);
    return 0;
}