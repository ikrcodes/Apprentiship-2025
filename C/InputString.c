//write a program to take input string in c
#include "stdio.h"
#include "stdlib.h"
void main(){
    // int n;
    // printf("Enter thi size of string:");
    //  scanf("%d",&n);
    //  fflush(stdin);
    //  char name[n]; //string declaration
     printf("Enter name:");
     scanf("%[^\n]s",&name);
     printf("name is :%s",name);
}