/*
Write a C program using function that reads marks from the user,
computes the total and average, and outputs the grade based on the average.

Grade A: average >= 90
Grade B: 80 <= average < 90
Grade C: 70 <= average < 80
Grade D: 60 <= average < 70
Grade F: average < 60
*/

#include <stdio.h>

float average(int a,int b,int c)
{
    return (a+b+c)/3.0;
}

int main()
{
    int m1,m2,m3;
    float avg;

    scanf("%d %d %d",&m1,&m2,&m3);
    avg = average(m1,m2,m3);

    printf("Average = %.2f\n",avg);

    if(avg>=90) printf("Grade A");
    else if(avg>=80) printf("Grade B");
    else if(avg>=70) printf("Grade C");
    else if(avg>=60) printf("Grade D");
    else printf("Grade F");

    return 0;
}

/*
OUTPUT:
80 85 90
Average = 85.00
Grade B
*/
