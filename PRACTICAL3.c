/*
Declare int, float, char, double and print their values and sizes.
*/

#include <stdio.h>

int main()
{
    int i = 10;
    float f = 2.5;
    char c = 'A';
    double d = 45.67;

    printf("int = %d, size = %u bytes\n", i, (unsigned int)sizeof(i));
    printf("float = %.2f, size = %u bytes\n", f, (unsigned int)sizeof(f));
    printf("char = %c, size = %u bytes\n", c, (unsigned int)sizeof(c));
    printf("double = %.2lf, size = %u bytes\n", d, (unsigned int)sizeof(d));

    return 0;
}

/*
OUTPUT:
int = 10, size = 4 bytes
float = 2.50, size = 4 bytes
char = A, size = 1 bytes
double = 45.67, size = 8 bytes
*/
