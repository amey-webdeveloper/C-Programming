// Write a program to calculate volume of a cuboid.
#include <stdio.h>
int main()
{

    float l, b, h;
    printf("Enter length, breadth and height of a cuboid:");
    scanf("%f%f%f", &l, &b, &h);
    printf("Volume of Cuboid is %f", l * b * h);
    return 0;
}