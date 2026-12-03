// Write a program to print last digit of a given number.
#include <stdio.h>
int main()
{
    int n;
    printf("Enter a number:");
    scanf("%d", &n);
    printf("Last digit is %d", n % 10);
    return 0;
}