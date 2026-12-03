#include <stdio.h>
#include<string.h>
#include<stdbool.h>

void str_copy(char dest[],char src[]);

int main(){
    char name[]="aashna";
    char ch[6];

    str_copy(ch,name);
    
    int i=0;

    while(ch[i]!='\0'){
      printf("%c",ch[i]);
      i+=1;
    }

    //printf("%s",ch);
    
    return 0;
}


void str_copy(char dest[],char src[]){
   int i=0;

   while(src[i]!='\0'){
       dest[i]=src[i];
       i+=1;
   }

   dest[i]='\0';

}
