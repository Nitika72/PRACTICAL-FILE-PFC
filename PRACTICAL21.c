/*
A fitness app stores walking distance (in km) for 30 days.
Write a program to input daily distance and find total kilometres
walked in the month.
*/

#include <stdio.h>

int main()
{
    float dist, total = 0;

    for(int i = 1; i <= 30; i++)
    {
        printf("Enter distance for day %d (km): ", i);
        scanf("%f", &dist);
        total += dist;
    }

    printf("Total distance walked in month = %.2f km", total);
    return 0;
}

/*
OUTPUT:
Enter distance for day 1 (km): 2
Enter distance for day 2 (km): 2.5
Enter distance for day 3 (km): 3
Enter distance for day 4 (km): 2
Enter distance for day 5 (km): 2.2
Enter distance for day 6 (km): 3
Enter distance for day 7 (km): 2.8
Enter distance for day 8 (km): 2.5
Enter distance for day 9 (km): 3
Enter distance for day 10 (km): 3
Enter distance for day 11 (km): 2.5
Enter distance for day 12 (km): 2
Enter distance for day 13 (km): 3
Enter distance for day 14 (km): 2
Enter distance for day 15 (km): 2.5
Enter distance for day 16 (km): 3
Enter distance for day 17 (km): 2
Enter distance for day 18 (km): 2.5
Enter distance for day 19 (km): 3
Enter distance for day 20 (km): 2
Enter distance for day 21 (km): 2.5
Enter distance for day 22 (km): 3
Enter distance for day 23 (km): 2
Enter distance for day 24 (km): 2.5
Enter distance for day 25 (km): 3
Enter distance for day 26 (km): 2
Enter distance for day 27 (km): 2.5
Enter distance for day 28 (km): 3
Enter distance for day 29 (km): 2
Enter distance for day 30 (km): 2.5
Total distance walked in month = 75.00 km
*/