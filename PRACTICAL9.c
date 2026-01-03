/*
Write a C program that takes an initial bank balance, then sequentially applies
interest, charges, bonuses, and divisions using compound assignment operators
(+=, -=, *=, /=), printing the updated balance after each operation.
*/

#include <stdio.h>

int main()
{
    float bal, interest, charge, bonus;

    printf("Enter initial balance: ");
    scanf("%f",&bal);

    printf("Enter interest amount: ");
    scanf("%f",&interest);
    bal += interest;
    printf("After Interest = %.2f\n",bal);

    printf("Enter maintenance charge: ");
    scanf("%f",&charge);
    bal -= charge;
    printf("After Charge = %.2f\n",bal);

    printf("Enter bonus factor (e.g 1.10): ");
    scanf("%f",&bonus);
    bal *= bonus;
    printf("After Bonus = %.2f\n",bal);

    bal /= 2;
    printf("After Division = %.2f\n",bal);

    return 0;
}

/*
OUTPUT:
Enter initial balance: 10000
Enter interest amount: 500
After Interest = 10500.00
Enter maintenance charge: 300
After Charge = 10200.00
Enter bonus factor (e.g 1.10): 1.10
After Bonus = 11220.00
After Division = 5610.00
*/
