#include <stdio.h>

int sum(int n)
{
    if (n > 1)
    {
        return n + sum(n - 1);
    }
    else
    {
        return 1;
    }
}
int main()
{
    int num;
    printf("enter your number\n");
    scanf("%d", &num);
    printf("the sum is %d", sum(num));

    return 0;
}
