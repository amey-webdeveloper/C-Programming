// Write a program to calculate circumference of a circle.
#include <stdio.h>
int main()
{

    float radius;
    printf("Enter radius of circle:");
    scanf("%f", &radius);
    printf("Circumference of circle is %f", 2 * 3.14 * radius);
    return 0;
}