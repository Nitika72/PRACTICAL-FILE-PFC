/*
Write a program to store n numbers in an array and find their sum.
*/

#include <stdio.h>

int main()
{
    int n, i, sum=0;
    printf("Enter number of elements: ");
    scanf("%d",&n);

    int a[n];

    printf("Enter elements:\n");
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
        sum += a[i];
    }

    printf("Sum = %d",sum);
    return 0;
}

/*
OUTPUT:
Enter number of elements: 4
Enter elements:
10 20 30 40
Sum = 100
*/
