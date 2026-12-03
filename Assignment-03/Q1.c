// Write a program to input a character from the user & print it's ASCII code.
#include <stdio.h>
int main()
{
    char ch;
    printf("Enter a character:");
    scanf("%c", &ch);
    printf("ASCII code of %c is %d", ch, ch);
    return 0;
}