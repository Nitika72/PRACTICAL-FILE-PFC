/*
Write a C program to check whether a given year is a leap year or not.
*/

#include <stdio.h>

int main()
{
    int y;
    scanf("%d",&y);

    if((y%4==0 && y%100!=0) || y%400==0)
        printf("Leap Year");
    else
        printf("Not a Leap Year");

    return 0;
}

/*
OUTPUT:
2024
Leap Year
*/
