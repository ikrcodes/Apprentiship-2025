#include"stdio.h"
#include"string.h"
void main(){
    char str1[50],str2[50];
    int cout=0;
    printf("Enter first string:");
    gets(str1);
    printf("Enter second string:");
    gets(str2);
    //code for merge string
    char str[100];
    for(int i=0; str1[i]!='\0'; i++){
        str[i]=str1[i];
        cout++;
    }
    for(int i=0; str2[i]!='\0'; i++){
        str[cout]=str2[i];
        cout++;
    }
    //printf("\n merged string :%s",str);
    for(int i=0; i<cout; i++){
        printf("%c",str[i]);
        //printf("%d",i);
    }
}