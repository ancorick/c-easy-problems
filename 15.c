#include <stdio.h>

int main(void)
{
    int x;
    int y;
    printf("Enter two numbers : ");
    scanf("%d %d", &x, &y);

    printf("num1 + num2 = %d\n", x + y);
    printf("num1 - num2 = %d\n", x - y);
    printf("num1 * num2 = %d\n", x * y);
    if (y != 0)
    {
        printf("num1 / num2 = %.2f\n", (float)x / (float)y);
    }
    else
    {
        printf("you cant divide on zero\n");
    }

    return 0;
}