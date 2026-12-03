#include <stdio.h>
int main(){
    
    printf("hi\n");
    
    printf("welcome to digital learning program\n");
    
    printf("which table would you like to print\n");

    int number;
    printf("enter number\n");
    scanf("%d",&number);
    
    int i;
    for(i=1 ; i<=100 ; i++){
    printf("%d x %d = %d\n", number,i,number*i);
    }

    return 0;
}
