#include <stdio.h>
int main()
{
 // upside down rt triangle
    int i, j;
    for (i = 0; i < 7; i++)
    {
        for (j = 7; j > i; j--)
        {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}