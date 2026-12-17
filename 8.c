#include <stdio.h>

int main(void)
{
    float celsius = 0;
    scanf("%f", &celsius);

    float fahrenheit = (celsius * 9 / 5) + 32;

    printf("%.2f\n", fahrenheit);
    return 0;
}