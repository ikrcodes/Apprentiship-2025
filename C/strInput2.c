#include"stdio.h"
#include"string.h"
void main(){
    char str[5];
    int size=0;
    printf("Enter string:");
    gets(str);
    printf("Your string is :%s",str);
    int i=0;
    while (str[i]!='\0')
    {
        size++;
        i++;
    }
    printf("\nSize of string is :%d",size);
    
    
}