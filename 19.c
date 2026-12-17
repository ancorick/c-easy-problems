#include <stdio.h>

int main(void)
{
    char ch;
    scanf("%c", &ch);

    int chASCII = ch;

    printf("ASCII of '%c' is %d\n", ch, chASCII);
    return 0;
}