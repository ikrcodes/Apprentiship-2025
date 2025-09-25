#include "stdio.h"
struct student
{
    int id;
    char name[50];
    float marks;
};

void main(){
struct  student std ;
printf("Enter id:");
scanf("%d",&std.id);
fflush(stdin);
printf("Enter Name:");
scanf("%[^\n]s",std.name);
printf("Enter marks:");
scanf("%f",&std.marks);
printf("\n***************\n");
printf("Id is:%d\n",std.id);
printf("Name is:%s\n",std.name);
printf("Marks is:%f\n",std.marks);
}