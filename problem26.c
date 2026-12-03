#include <stdio.h>
int main()
{ // inverted rt triangle

    int i, j;
    for (i = 6; i > 0; i--)
    {
        for (j = 0; j < 7; j++)
        {
            if (j >= i)
            {
                printf("*");
            }
            else
            {
                printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}