// Write a program to calculate square of a given number. Number is entered by the user.
#include <stdio.h>
int main()
{
    int a;
    printf("Enter a number:");
    scanf("%d", &a);
    printf("Square of %d is %d", a, a * a);
    return 0;
}