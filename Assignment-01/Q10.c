// Write a Program to find the area of the circle. Take radius of circle from user as input.
#include <stdio.h>
int main()
{
    float radius;
    printf("Enter radius of circle:");
    scanf("%f", &radius);
    printf("Area of circle is %f", 3.14 * radius * radius);
    return 0;
}