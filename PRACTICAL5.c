/*
Difference between ++x and x++.
*/

#include <stdio.h>

int main()
{
    int x=5;
    printf("Pre Increment (++x) = %d\n",++x);
    x=5;
    printf("Post Increment (x++) = %d\n",x++);
    printf("Value after post increment = %d\n",x);
    return 0;
}

/*
OUTPUT:
Pre Increment (++x) = 6
Post Increment (x++) = 5
Value after post increment = 6
*/
