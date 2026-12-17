#include <stdio.h>

int main(void)
{
    int a;
    int b;
    int c;
    scanf("%d %d %d", &a, &b, &c);

    float avg = (a + b + c) / 3.00;
    printf("Average is %.2f\n", avg);
    return 0;
}