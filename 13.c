#include <stdio.h>

int main(void)
{
    char ch;
    scanf(" %c", &ch);

    int chNum = ch;
    printf("Number equal of '%c' is %d\n", ch, chNum);
    return 0;
}