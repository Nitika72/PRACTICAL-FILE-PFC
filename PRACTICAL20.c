/*
A company wants to count how many employees out of 10 are 30 years or older.
Write a program to input ages and print the count.
*/

#include <stdio.h>

int main()
{
    int age, count = 0;

    for(int i = 1; i <= 10; i++)
    {
        printf("Enter age of employee %d: ", i);
        scanf("%d", &age);

        if(age >= 30)
            count++;
    }

    printf("Employees aged 30 or above = %d", count);
    return 0;
}

/*
OUTPUT:
Enter age of employee 1: 25
Enter age of employee 2: 32
Enter age of employee 3: 45
Enter age of employee 4: 28
Enter age of employee 5: 30
Enter age of employee 6: 34
Enter age of employee 7: 29
Enter age of employee 8: 40
Enter age of employee 9: 22
Enter age of employee 10: 31
Employees aged 30 or above = 6
*/
