#include <stdio.h>

int num(int a,int b){
if(a > b){
    return a;
} else{
    return b;
}
}
int main(){
    printf("the greatest number is %d",num(5,8));
    return 0;
}
