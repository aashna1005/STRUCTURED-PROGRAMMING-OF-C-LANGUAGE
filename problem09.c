#include <stdio.h>
int num(int a,int b){
if(a>b){
    return b;
} else {
    return a;
}
}
int main(){
    printf("the smallest number is %d",num(9,9));
return 0;
}
