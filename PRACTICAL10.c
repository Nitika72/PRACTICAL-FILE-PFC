/*
Write a C program to accept an integer from the user and check
whether it is even or odd using if-else.
*/

#include <stdio.h>

int main()
{
    int n;
    printf("Enter number: ");
    scanf("%d",&n);

    if(n%2==0)
        printf("Even Number");
    else
        printf("Odd Number");

    return 0;
}

/*
OUTPUT:
Enter number: 7
Odd Number
*/
