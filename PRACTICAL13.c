/*
Display grade according to marks using conditional logic.
*/

#include <stdio.h>

int main()
{
    int m;
    scanf("%d",&m);

    if(m>=90) printf("Grade A");
    else if(m>=75) printf("Grade B");
    else if(m>=50) printf("Grade C");
    else printf("Grade F");

    return 0;
}

/*
OUTPUT:
82
Grade B
*/
