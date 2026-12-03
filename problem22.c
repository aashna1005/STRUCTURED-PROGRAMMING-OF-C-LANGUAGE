#include <stdio.h>

int sum(int n[], int size)
{
    int sum=0;
    for (int i = 0; i < size; i++)
    {
        sum += n[i];
    }
    return sum;
}

int main()
{
    int num[] = {5, 7, 4, 8, 7, 1, 18, 11, 19, 13, 10, 14};
    int len;
    float avg;
    
    len = sizeof(num) / sizeof(num[0]);
    
    avg = (float) sum(num, len) / len;

    printf("the avg is %f", avg);

    return 0;
}