/*
A household records electricity usage for 7 days.
Write a program to input daily usage (in units) and calculate
the total weekly consumption.
*/

#include <stdio.h>

int main()
{
    int units, total = 0;

    for(int i = 1; i <= 7; i++)
    {
        printf("Enter units for day %d: ", i);
        scanf("%d", &units);
        total += units;
    }

    printf("Total Weekly Consumption = %d units", total);
    return 0;
}

/*
OUTPUT:
Enter units for day 1: 5
Enter units for day 2: 6
Enter units for day 3: 7
Enter units for day 4: 8
Enter units for day 5: 6
Enter units for day 6: 4
Enter units for day 7: 5
Total Weekly Consumption = 41 units
*/

