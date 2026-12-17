#include <stdio.h>

int main(void)
{
    float x;
    float y;
    scanf("%f %f", &x, &y);
    float result = x * y;
    printf("%.3f\n", result);
    return 0;
}