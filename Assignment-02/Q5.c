// Write a program to ask user about the cost price and selling price banana per dozen. Calculate the profit or loss earned upon selling 25 bananas.
#include <stdio.h>
int main()
{
    float CP, SP, Profit;
    printf("Enter cost price and selling price of banana per dozen:");
    scanf("%f%f", &CP, &SP);
    Profit = (SP - CP) / 12;
    printf("Profit earned upon selling 25 bananas is %f", Profit * 25);
    return 0;
}