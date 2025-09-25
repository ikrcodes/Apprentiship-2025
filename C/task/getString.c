#include"stdio.h" 
#include"string.h"
void main(){ 
    char name[1];
    printf("Enter name:");
    gets(name);
    // getche(name);
    printf("name is :%s\n",name);
    printf("Length of string:%d\n",strlen(name));
    printf("%c\n",name[4]);
}