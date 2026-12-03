// Write a program to calculate average of three integers. Numbers are given by the user.
#include <stdio.h>
int main()
{
    float a, b, c, avg;
    printf("Enter three numbers:");
    scanf("%f%f%f", &a, &b, &c);
    avg = (a + b + c) / 3;
    printf("Average of %f,%f & %f is %f", a, b, c, avg);
    return 0;
}