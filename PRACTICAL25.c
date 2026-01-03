/*
Write a C program that prints the weekly lecture schedule
for six days (Monday to Saturday).
Taking input from user (1 to 6) and display schedule.
*/

#include <stdio.h>

int main()
{
    int day;
    printf("Enter day number (1-6): ");
    scanf("%d",&day);

    switch(day){
        case 1: printf("Monday: Mathematics"); break;
        case 2: printf("Tuesday: C Programming"); break;
        case 3: printf("Wednesday: Physics"); break;
        case 4: printf("Thursday: English"); break;
        case 5: printf("Friday: AI Basics"); break;
        case 6: printf("Saturday: Lab Work"); break;
        default: printf("Invalid Day");
    }
    return 0;
}

/*
OUTPUT:
Enter day number (1-6): 2
Tuesday: C Programming
*/
