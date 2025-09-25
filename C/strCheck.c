#include"stdio.h"
void main(){
    char str[50];
    int i,is=0;
    printf("Enter your string:");
    gets(str);
    printf("is in your string:");
    for(i=0; str[i]!='\0';i++){
        if(str[i-1]==' '&&str[i]=='i'&&str[i+1]=='s'&&str[i+2]==' '||str[i]=='I'&&str[i+1]=='s'){
            is++;
        }
    }
    printf("Total is :%d",is);
    
}