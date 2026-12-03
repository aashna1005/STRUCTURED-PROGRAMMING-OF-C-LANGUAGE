#include <stdio.h>
int main(){
    // eq triangle
    int i,j,k;
    for(i=0;i<6;i++){
        for(k=0;k<=5-i;k++){
            printf(" ");
        }
        /*
           2
           4
           6
           8
           10

           1
           3
           5
           7
           9
        */
        for(j=0;j<i*2-1;j++){
            printf("*");
        }
        printf("\n");
    }
    return 0;
}