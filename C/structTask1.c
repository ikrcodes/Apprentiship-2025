#include"stdio.h"
#include"stdlib.h"
struct  student 
{
    int roll;
    char name[50];
    float marks;
}std[5];
int main(){
    printf("Enter student details\n");
    for(int i=0; i<5; i++){
        printf("Enter Roll No. of %d student:",i+1);
        scanf("%d",&std[i].roll);
        fflush(stdin);
        printf("Enter Name of %d student:",i+1);
        scanf("%[^\n]s",&std[i].name);
        printf("Enter marks of %d student:",i+1);
        scanf("%f",&std[i].marks);
    }
    printf("Studend Details Are:\n");
    for(int i=0; i<5; i++){
        printf("Roll no. of  student:%d\n",std[i].roll);
        printf("Name of  student:%s\n",std[i].name);
        printf("Marks of  student:%.2f\n",std[i].marks);
    }
}
