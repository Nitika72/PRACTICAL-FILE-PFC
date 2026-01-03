/*
Perform addition, subtraction, multiplication, division and modulus.
*/

#include <stdio.h>

int main()
{
    int a,b;
    printf("Enter two integers: ");
    scanf("%d %d",&a,&b);

    printf("Addition = %d\n",a+b);
    printf("Subtraction = %d\n",a-b);
    printf("Multiplication = %d\n",a*b);
    printf("Division = %d\n",a/b);
    printf("Modulus = %d\n",a%b);

    return 0;
}

/*
OUTPUT:
Enter two integers: 10 2
Addition = 12
Subtraction = 8
Multiplication = 20
Division = 5
Modulus = 0
*/
