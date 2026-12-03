#include <stdio.h>
int main(){
    int age;

    printf("enter age\n");

    scanf("%d",&age);

    printf("the age is %d\n",age);

    if (age>=18){
        printf("you can vote\n");
    } else {
        printf("you cannot vote\n");
    }
      return 0;
}
