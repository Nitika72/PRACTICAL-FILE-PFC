/*
Write a C program to search for a given number in an array using linear search.
*/

#include <stdio.h>

int main()
{
    int a[50], n, key, i, found=0;

    printf("Enter number of elements: ");
    scanf("%d",&n);

    printf("Enter elements:\n");
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);

    printf("Enter element to search: ");
    scanf("%d",&key);

    for(i=0;i<n;i++){
        if(a[i]==key){
            printf("Element found at position %d", i+1);
            found=1;
            break;
        }
    }

    if(!found)
        printf("Element not found");

    return 0;
}

/*
OUTPUT:
Enter number of elements: 5
Enter elements:
5 10 15 20 25
Enter element to search: 15
Element found at position 3
*/
