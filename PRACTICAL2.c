/*
Write a C program to Swap two numbers.
*/

#include <stdio.h>

int main()
{
    int a, b, temp;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    temp = a;
    a = b;
    b = temp;

    printf("After Swapping: a = %d, b = %d\n", a, b);
    return 0;
}

/*
OUTPUT:
Enter two numbers: 4 6
After Swapping: a = 6, b = 4
*/
