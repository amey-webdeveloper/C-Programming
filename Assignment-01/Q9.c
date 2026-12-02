// Write a Program to calculate area of a rectangle. Input appropriate data from the user.
#include <stdio.h>
int main()
{
    float l, b;
    printf("Enter length and breadth of a rectangle:");
    scanf("%f%f", &l, &b);
    printf("Area of rectangle is %f", l * b);
    return 0;
}