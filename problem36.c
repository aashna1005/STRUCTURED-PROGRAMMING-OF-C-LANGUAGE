#include <stdio.h>
#include <string.h>
#include <stdbool.h>

int main(){
    struct girl{
        char name[6];
        int age;
        int birthdate;
        bool isfemale;
        bool ismarried;
   };
   struct girl biodata;

   printf("enter your name\n");
   scanf("%s",&biodata.name);
   
   printf("your name is %s\n",biodata.name);

   printf("enter your age\n");
   scanf("%d",&biodata.age);
   printf("your age is %d\n",biodata.age);
  
   printf("enter your birthdate\n");
   scanf("%d",&biodata.birthdate);
   printf("your birthdate is %d\n",biodata.birthdate);
    
   printf("are you female\n");
   scanf("%d",&biodata.isfemale);
   if(biodata.isfemale==1){
    printf("yes");
   }else{
    printf("no");
   }
   printf("\n");

   biodata.ismarried;

   printf("are you married\n");
   scanf("%d",&biodata.ismarried);
   if(biodata.ismarried==1){
    printf("yes");
   }else{
    printf("no");
   }


    return 0;
}