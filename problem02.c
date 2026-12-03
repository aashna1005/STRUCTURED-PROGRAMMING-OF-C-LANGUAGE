#include <stdio.h>
int main(){
    int number;

    printf("enter number\n");

    scanf("%d",&number);

    printf("the number is %d\n", number);
    
    if(number % 2 ==0 ){
        printf("the number is even\n");
    } else {
        printf("the number is odd\n");
    }

    return 0;
}
