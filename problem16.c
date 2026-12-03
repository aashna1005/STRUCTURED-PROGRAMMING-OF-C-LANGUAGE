#include <stdio.h>
#include <math.h>

// float roundoff(float number)
// {
//     int num;
//     float decimal;

//     num = (int)number;

//     decimal = number - num;

//     if (decimal >= 0.5)
//     {
//         return num + 1;
//     }
//     else
//     {
//         return num;
//     }
// }

//

int main()
{
    float n;
    printf("enter your number\n");
    scanf("%f", &n);
    printf("the round off is %f", round(n));
    return 0;
}