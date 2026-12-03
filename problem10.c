#include <stdio.h>

int main(){
    int n;
    printf("enter you number\n");
    scanf("%d",&n);
    
    int i,f;
    
    f=1;

    for(i=n;i>=1;i--){
        f=f*i;
    }
    
    printf("the factorial of %d=%d\n",n,f);
 return 0;
}