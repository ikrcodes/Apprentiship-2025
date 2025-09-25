#include "stdio.h"
#include "string.h"
void main(){
    char str[100];
    int size=0;
    printf("Enter your string:");//ikrar'\0'
    gets(str);
    
    for(int i=0; str[i]!='\0'; i++){
        size++;
    }
    printf("length of string:%d",size);
    //reverse
    for(int i=0,j=size-1; i<=j; i++,j--){
        char temp=str[i];
        str[i]=str[j];
        str[j]=temp;
    }
    printf("\nreverse of string:%s",str);
}