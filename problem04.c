#include <stdio.h>

int main()
{
    int num;
    int i;
    
    printf("enter value\n");
    
    scanf("%d",&num);

    for (i = 1; i < 11; i++)
    {
        printf("%d X %d = %d\n", num, i,num*i);
    }
}
