/*
Write a C program that displays a menu asking the user to print
a multiplication table or exit.
If user presses 1 → print table from 1 to 10.
If user presses 0 → exit.
(a) Using While
(b) Using Do While
*/

#include <stdio.h>

int main()
{
    int choice, n, i;

    do {
        printf("Press 1 to print table, 0 to exit: ");
        scanf("%d",&choice);

        if(choice==1){
            printf("Enter number: ");
            scanf("%d",&n);
            i=1;
            while(i<=10){
                printf("%d x %d = %d\n", n, i, n*i);
                i++;
            }
        }
    } while(choice!=0);

    return 0;
}

/*
OUTPUT:
Press 1 to print table, 0 to exit: 1
Enter number: 5
5 x 1 = 5
5 x 2 = 10
5 x 3 = 15
5 x 4 = 20
5 x 5 = 25
5 x 6 = 30
5 x 7 = 35
5 x 8 = 40
5 x 9 = 45
5 x 10 = 50
Press 1 to print table, 0 to exit: 0
*/

