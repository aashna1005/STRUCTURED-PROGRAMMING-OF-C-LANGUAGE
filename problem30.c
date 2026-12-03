#include <stdio.h>
int main(){
    // do-while
    printf("welcome to digital learning world\n");
    printf("print the numbers from 0 to 5\n");
    int n;
    do{
       printf("enter your number\n");
       scanf("%d",&n);
    
        printf("%d\n",n);
    }
    while(n>=6);
    // if(n<=6){
    //     printf("correct");
    // }else {
    //     printf("wrong");
    // }
    
    return 0;
}