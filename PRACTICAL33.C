/*
Write a C program to calculate the factorial of a number using a function
that returns the result through call by reference.
*/

#include <stdio.h>

void factorial(int n, int *f)
{
    *f = 1;
    for(int i = 1; i <= n; i++)
        *f *= i;
}

int main()
{
    int n, f;
    scanf("%d", &n);

    factorial(n, &f);

    printf("Factorial = %d", f);
    return 0;
}

/*
OUTPUT:
5
Factorial = 120
*/
