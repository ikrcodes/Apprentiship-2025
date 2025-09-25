#include"stdio.h"
void main(){
    char str[50];
    int i,the=0;
    printf("Enter your string:");
    gets(str);
    printf("is in your string:");
    for(i=0; str[i]!='\0';i++){
        if(str[i-1]==' '&&str[i]=='t'&&str[i+1]=='h'&&str[i+2]=='e'&&str[i+3]==' '){
            the++;
        }
    }
    printf("Total is :%d",the);
    
}