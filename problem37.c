void reverse(char str[],int start,int end){
    char temp;
    int i;

    for (i=start;i<=end;i++){
        temp=str[start];

        str[start]=str[end];
        str[end]=temp;
        
        start++;
        end--;
    }
    
}

int main(){
    char word[]="C is a powerful language";
    int len=strlen(word);

    reverse(word,0,len-1);

    int i;
    
    //Output
    for(i=0;i<len;i++){
       printf("%c",word[i]);
    }
    
    printf("\n");
    
    int start=0;
    
    for(i=0;i<len;i++){
       if(word[i] =='\n' || word[i] == ' '){
          reverse(word,start,i-1);
          start=i+1;
       }

    }
     
    //Output
    for(i=0;i<len;i++){
       printf("%c",word[i]);
    }

    return 0;
}