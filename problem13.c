#include <stdio.h>
int main(){
    
    printf("from a to z at which place f is\n");
    
    int ans;
    printf("enter your ans\n");
    scanf("%d",&ans);
    printf("your ans is %d\n",ans);

    if(ans==6){
        printf("your ans is correct\n");
    }else{
        printf("your ans is wrong\n");
    }

    return 0;
}