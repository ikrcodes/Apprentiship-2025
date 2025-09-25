//find the length of a string without using any method;
#include"stdio.h"
void main(){
    int i,count=0;
    char str[50];
    printf("Enter string:");
    gets(str);
    for(i=0; str[i]!='\0';i++){
        count++;
    }
    printf("Length is:%d",count);
}