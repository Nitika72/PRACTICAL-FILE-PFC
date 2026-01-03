/*
Write a program that takes the month number (1–12) as input and displays
the number of days in that month using a switch statement.
*/

#include <stdio.h>

int main()
{
    int m;
    scanf("%d",&m);

    switch(m)
    {
        case 1: case 3: case 5: case 7: case 8: case 10: case 12:
            printf("31 Days"); break;
        case 4: case 6: case 9: case 11:
            printf("30 Days"); break;
        case 2:
            printf("28 or 29 Days"); break;
        default:
            printf("Invalid Month");
    }
    return 0;
}

/*
OUTPUT:
2
28 or 29 Days
*/
