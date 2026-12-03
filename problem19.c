#include <stdio.h>

int factorial(int n){
    if(n>1){
        return n*factorial(n-1);
    }else{
        return 1;
    }
}

int main(){
   int num;
   printf("enter your number\n");
   scanf("%d",&num);
   printf("the factorial is %d",factorial(num));

    
    return 0;
}