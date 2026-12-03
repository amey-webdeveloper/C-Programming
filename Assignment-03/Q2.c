// Write a program to input an ASCII code from the user & print it's corresponding character.
#include <stdio.h>
int main()
{
    int a;
    printf("Enter an ASCII code:");
    scanf("%d", &a);
    printf("Corresponding character is '%c'", a);
    return 0;
}