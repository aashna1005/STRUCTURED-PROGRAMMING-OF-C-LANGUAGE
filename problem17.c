#include <stdio.h>
int main()
{

    int marks[] = {20, 35, 16, 14};
    int length;
    length = sizeof(marks) / sizeof(marks[0]);

    int sum = 0;
    for (int i = 0; i < length; i++)
    {
        sum = sum + marks[i];
    }

    int avg = sum / length;

    printf("%d", avg);

    return 0;
}