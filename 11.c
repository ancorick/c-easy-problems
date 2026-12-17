#include <stdio.h>

int main(void)
{
    float hours;
    scanf("%f", &hours);

    int minutes = hours * 60.0;
    printf("%d\n", minutes);
    return 0;
}