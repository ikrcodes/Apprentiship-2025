#include"stdio.h"
#include "string.h"
void main(){
    char str[]="hello ikrar kya haal hai";
    
    int i=0;
    int size=0;
    printf("Your string is :");
    while(str[i]!='\0'){
        printf("%c",str[i]);
        size++;
        i++;
    }
    for(int j=0, k=size-1; j<=k; j++, k--){
        char temp= str[j];
        str[j]=str[k];
        str[k]=temp;
    }
    printf("\nLength of string is :%d",size);
    printf("\nYour string after reverse is :%s", str);
    if()
}