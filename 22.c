#include <stdio.h>

int main(void)
{
    int sec;
    scanf("%d", &sec);

    printf("%.1f", (float)sec / 60);
    return 0;
}