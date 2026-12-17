#include <stdio.h>

int main(void)
{
    int age;
    scanf("%d", &age);

    int days = age * 365;

    printf("You are %d days old\n", days);
    return 0;
}