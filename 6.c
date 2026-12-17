#include <stdio.h>

int main(void)
{
    int x;
    scanf("%d", &x);
    int result = 4 * x + 21 * x * x - 12;
    printf("%d\n", result);
    return 0;
}