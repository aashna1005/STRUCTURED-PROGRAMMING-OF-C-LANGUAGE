#include <stdio.h>
int main()
{
  int i,j,k;
    for(i=0;i<7;i++){
        for(k=0;k<=5-i;k++){
            printf(" ");
        }
        for(j=0;j<i*2-1;j++){
            printf("*");
        }
        printf("\n");
    }
    for(i=0;i<1;i++){
        for(j=0;j<11;j++){
            printf("*");
        }
        printf("\n");
    }
    for(i=0;i<7;i++){
        for(k=5;k>5-i;k--){
            printf(" ");
        }
        for(j=10;j>i*2-1;j--){
            printf("*");
        }
        printf("\n");
    }
    
    return 0;
}