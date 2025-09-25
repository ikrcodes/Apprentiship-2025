#include"stdio.h" 
#include"string.h"
#include "conio.h"
void main(){ 
    char name[5];
    printf("Enter name:");
    gets(name);
    // getche(name);
    printf("name is :%s\n",name);
    printf("Length of string:%d\n",strlen(name));
    printf("%c",name[4]);
}