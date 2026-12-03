// Write a program to input three characters from the user & display characters with their corresponding ASCII codes.
#include <stdio.h>
int main()
{
    char a, b, c;
    printf("Enter three characters:");
    scanf("%c%c%c", &a, &b, &c);
    printf("Character %c,ASCII code is %d\n", a, a);
    printf("Character %c,ASCII code is %d\n", b, b);
    printf("Character %c,ASCII code is %d\n", c, c);
    return 0;
}