/*
Write a C program that uses a user-defined function to swap two numbers using
call by reference. The function should take the addresses of the variables as
parameters and modify their values.
*/

#include <stdio.h>

void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main()
{
    int x, y;
    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);

    swap(&x, &y);

    printf("After Swapping: x = %d, y = %d", x, y);
    return 0;
}

/*
OUTPUT:
Enter two numbers: 4 9
After Swapping: x = 9, y = 4
*/
