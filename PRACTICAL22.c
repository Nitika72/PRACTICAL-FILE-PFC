/*
A teacher records the attendance of a student for 30 days.
Input '1' for present and '0' for absent.
Count the total present days.
*/

#include <stdio.h>

int main()
{
    int a, present = 0;

    for(int i = 1; i <= 30; i++)
    {
        printf("Enter attendance for day %d (1/0): ", i);
        scanf("%d", &a);

        if(a == 1)
            present++;
    }

    printf("Total Present Days = %d", present);
    return 0;
}

/*
OUTPUT:
Enter attendance for day 1 (1/0): 1
Enter attendance for day 2 (1/0): 1
Enter attendance for day 3 (1/0): 0
Enter attendance for day 4 (1/0): 1
Enter attendance for day 5 (1/0): 1
Enter attendance for day 6 (1/0): 1
Enter attendance for day 7 (1/0): 0
Enter attendance for day 8 (1/0): 1
Enter attendance for day 9 (1/0): 1
Enter attendance for day 10 (1/0): 0
Enter attendance for day 11 (1/0): 1
Enter attendance for day 12 (1/0): 1
Enter attendance for day 13 (1/0): 0
Enter attendance for day 14 (1/0): 1
Enter attendance for day 15 (1/0): 1
Enter attendance for day 16 (1/0): 0
Enter attendance for day 17 (1/0): 1
Enter attendance for day 18 (1/0): 1
Enter attendance for day 19 (1/0): 1
Enter attendance for day 20 (1/0): 0
Enter attendance for day 21 (1/0): 1
Enter attendance for day 22 (1/0): 1
Enter attendance for day 23 (1/0): 0
Enter attendance for day 24 (1/0): 1
Enter attendance for day 25 (1/0): 1
Enter attendance for day 26 (1/0): 0
Enter attendance for day 27 (1/0): 1
Enter attendance for day 28 (1/0): 1
Enter attendance for day 29 (1/0): 0
Enter attendance for day 30 (1/0): 0
Total Present Days = 22
*/
