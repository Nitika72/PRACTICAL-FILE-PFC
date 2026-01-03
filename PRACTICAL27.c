/*
Write a C program to find square of a number using function.
*/

#include <stdio.h>

int square(int n)
{
    return n*n;
}

int main()
{
    int n;
    scanf("%d",&n);
    printf("Square = %d", square(n));
    return 0;
}

/*
OUTPUT:
6
Square = 36
*/
