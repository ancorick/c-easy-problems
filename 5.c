#include <stdio.h>

int main(void)
{
    int age = 0;
    printf("Tell me your age: ");
    scanf("%d", &age);

    printf("You are %d years old.\n", age);
    return 0;
}