#include <stdio.h>
int main(){

    int n;
    printf("enter number\n");
    scanf("%d",&n);
        
    int sum=0;
    
    int i;

        
    for(i=n ;i>0 ;i--){
        sum=sum+i;
    }

    printf("the sum of first %d natural numbers is %d",n,sum);
    return 0;
}
