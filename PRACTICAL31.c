/*
Write a C program to find the maximum of two numbers using a function
that accepts pointer arguments.
*/

#include <stdio.h>

int maximum(int *a, int *b)
{
    if(*a > *b)
        return *a;
    else
        return *b;
}

int main()
{
    int x, y;
    scanf("%d %d", &x, &y);

    printf("Maximum = %d", maximum(&x, &y));
    return 0;
}

/*
OUTPUT:
7 4
Maximum = 7
*/
