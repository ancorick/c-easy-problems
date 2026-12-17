#include <stdio.h>

int main(void)
{
    float Pi = 3.14159;
    float rad;
    scanf("%f", &rad);

    printf("Area of circle: pi * radius * radius = %.3f\n", Pi * (rad * rad));
    return 0;
}