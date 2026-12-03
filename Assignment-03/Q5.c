// Write a Program to print a given number without it's last digit.
#include <stdio.h>
int main()
{
    int a;
    printf("Enter a number:");
    scanf("%d", &a);
    printf("Number without last digit is %d", a / 10);
    return 0;
}