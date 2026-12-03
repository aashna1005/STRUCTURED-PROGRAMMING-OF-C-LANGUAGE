#include <stdio.h>
#include <stdbool.h>
#include <string.h>

int main(){    
    char name[]="aashna";
    char ch[]="aashna";
    bool isequal=true;
    int len1,len2;
    int i;
    len1=strlen(name);
    len2=strlen(ch);

    if(len1!=len2){
       isequal=false;
    } else{
       for(i=0;i<len1;i++){
         if (name[i]!=ch[i]){
              isequal=false;
              break;
          }
       }
    }
    
    printf("%d",isequal);

    return 0;
}