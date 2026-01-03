/*
Write a program where the user inputs a color (Red, Yellow, Green) as a number
(1, 2, 3). Use a switch statement to display:
Red → Stop, Yellow → Ready, Green → Go
*/

#include <stdio.h>

int main()
{
    int c;
    scanf("%d",&c);

    switch(c)
    {
        case 1: printf("Stop"); break;
        case 2: printf("Ready"); break;
        case 3: printf("Go"); break;
        default: printf("Invalid");
    }
    return 0;
}

/*
OUTPUT:
3
Go
*/

