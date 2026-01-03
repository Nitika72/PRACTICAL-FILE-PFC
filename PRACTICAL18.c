/*
A shopkeeper wants to calculate the total bill of 5 items.
Write a C program that asks the price of each item and prints the total bill.
*/

#include <stdio.h>

int main()
{
    float p,total=0;
    for(int i=1;i<=5;i++)
    {
        scanf("%f",&p);
        total+=p;
    }
    printf("Total Bill = %.2f",total);
    return 0;
}

/*
OUTPUT:
100 50 25 30 45
Total Bill = 250.00
*/
