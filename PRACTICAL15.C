/*
Calculate electricity bill.
*/

#include <stdio.h>

int main()
{
    int unit;
    float bill;

    scanf("%d",&unit);

    if(unit<=100) bill=unit*2;
    else if(unit<=200) bill=100*2+(unit-100)*3;
    else bill=100*2+100*3+(unit-200)*5;

    printf("Bill = %.2f",bill);

    return 0;
}

/*
OUTPUT:
250
Bill = 1050.00
*/
