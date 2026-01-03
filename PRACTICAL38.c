/*
Write a C program to sort the elements of an array in ascending order.
*/

#include <stdio.h>

int main()
{
    int a[50], n, i, j, temp;

    printf("Enter number of elements: ");
    scanf("%d",&n);

    printf("Enter elements:\n");
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);

    for(i=0;i<n-1;i++){
        for(j=i+1;j<n;j++){
            if(a[i]>a[j]){
                temp=a[i];
                a[i]=a[j];
                a[j]=temp;
            }
        }
    }

    printf("Sorted Array:\n");
    for(i=0;i<n;i++)
        printf("%d ",a[i]);

    return 0;
}

/*
OUTPUT:
Enter number of elements: 5
Enter elements:
40 10 30 20 50
Sorted Array:
10 20 30 40 50
*/
