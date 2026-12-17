#include <stdio.h>

int main(void)
{
    int num;
    scanf("%d", &num);

    int first = num / 10;
    int last = num % 10;

    if (last == 0)
    {
        printf("%d%d\n", last, first);
    }
    else
    {
        printf("%d\n", last * 10 + first);
    }
    return 0;
}