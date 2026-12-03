// write a c program to find an element in an array
#include <stdio.h>
int main()
{

    int n, i;
    printf("enter no. of elements\n");
    scanf("%d", &n);
    int arr[n];
    printf("enter your elements\n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    int index, key, search = 0;
    printf("enter the no. to be searched in an array\n");
    scanf("%d", &key);
    for (i = 0; i < n; i++)
    {
        if (arr[i] == key)
        {
            index = i;
            search = 1;
            break;
        }
    }
    if (search != 0)
    {
        printf("element found at index %d", index);
    }
    else
    {
        printf("element not found");
    }
    return 0;
}
