#include <float.h>
#include <stdio.h>

int main(){
    int integer = 42;
    float floating_point = 3.14f;
    printf("Int divide 0: %d", integer / 0);
    printf("Float divide 0: %f\n", floating_point / 0);
    printf("Float divide min: %f\n", floating_point / FLT_MIN_10_EXP);
    return 0;
}