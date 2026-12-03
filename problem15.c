#include <stdio.h>
int main(){
    
    int n;
    printf("enter your number\n");
    scanf("%d",&n);
    int a=0;
    int i;
    for(i=2;i<n-1;i++){
        if(n%i==0){
        a=1;
        break;
    }
}
     if(a==0){
        printf("it is a prime number\n");
     } else{
        printf("it is not a prime number\n");
     } 
    
    return 0;
}