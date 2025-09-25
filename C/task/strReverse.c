#include"stdio.h"
#include"string.h"
void main(){
    char str[100];
    char temp[100];
    
    printf("Enter string:");
    gets(str);
    strcpy(temp,str);
    int len=strlen(str);
    for(int i=0, j=len-1; i<j; i++, j-- ){
        char temp=str[i];
        str[i]=str[j];
        str[j]=temp;
    }
    printf("%s\n",str);
    if(strcmp(str,temp)==0){
        printf("This is a palindrome string");
    }
    else{
        printf("Not palindrom");
    }
}