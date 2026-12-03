#include <stdio.h>
int main()
{

    int num[] = {4, 8, 7, 2, 12, 9, 26, 19, 11, 3};
    int len, max, min;
    len = sizeof(num) / sizeof(num[0]);
    max = num[0];
    for (int i = 0; i < len; i++)
    {
        if (max < num[i])
        {
            max = num[i];
        }
    }
    min = num[0];
    for (int i = 0; i < len; i++)
    {
        if (min > num[i])
        {
            min = num[i];
        }
    }
    printf("the max is %d\n", max);
    printf("the min is %d\n", min);
    return 0;
}