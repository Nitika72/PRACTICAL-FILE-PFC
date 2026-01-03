/*
Employee Salary Calculation Program.
*/

#include <stdio.h>

int main()
{
    char name[50];
    float basic,hra,da,gross,tax,net;

    printf("Enter Name: ");
    scanf(" %[^\n]",name);
    printf("Enter Basic Salary: ");
    scanf("%f",&basic);

    hra=0.2*basic;
    da=0.1*basic;
    gross=basic+hra+da;
    tax=0.05*gross;
    net=gross-tax;

    printf("Net Salary = %.2f\n",net);
    return 0;
}

/*
OUTPUT:
Enter Name: Rahul
Enter Basic Salary: 10000
Net Salary = 12350.00
*/
