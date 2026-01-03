/*
Write a C program that performs addition, subtraction, multiplication, and
division of two numbers using a function with call by reference.
*/

#include <stdio.h>

void calc(int a, int b, int *add, int *sub, int *mul, float *div)
{
    *add = a + b;
    *sub = a - b;
    *mul = a * b;
    *div = (float)a / b;
}

int main()
{
    int a, b, add, sub, mul;
    float div;

    scanf("%d %d", &a, &b);

    calc(a, b, &add, &sub, &mul, &div);

    printf("Addition = %d\n", add);
    printf("Subtraction = %d\n", sub);
    printf("Multiplication = %d\n", mul);
    printf("Division = %.2f", div);

    return 0;
}

/*
OUTPUT:
10 2
Addition = 12
Subtraction = 8
Multiplication = 20
Division = 5.00
*/
