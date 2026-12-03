#include <stdio.h>
#include <stdbool.h>

int main (){
    
    char ch[]="mam";

    int i=0;
    int len;
    bool isPalindrome=true;
    
    len=sizeof(ch)/sizeof(ch[0])-1;
    
    while(ch[i]!='\0'){
        len=len-1;
        if (ch[i]!=ch[len]){
            isPalindrome=false;
            break;
        }
        i=i+1;
    }
    
    printf("%d",isPalindrome);

    return 0;
}