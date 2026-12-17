#include <stdio.h>

int main(void)
{
    int num;
    scanf("%d", &num);

    int first = num / 10;
    int last = num % 10;

    printf("%d\n", first + last);
    return 0;
}