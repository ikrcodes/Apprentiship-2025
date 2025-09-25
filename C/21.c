#include"stdio.h"
#include"stdlib.h"
struct employee{
    int id;
    char name[50];
    int salary;
    char department[50];
    char city[50];
}emp[10];
void main(){
    for(int i=0; i<10; i++){
        printf("Enter id:");
        scanf("%d",&emp[i].id);
        fflush(stdin);
        printf("Enter Name:");
        scanf("%[^\n]s",emp[i].name);
        printf("Enter Salary:");
        scanf("%d",&emp[i].salary);
        fflush(stdin);
        printf("Enter Department:");
        scanf("%[^\n]s",emp[i].department);
        fflush(stdin);
        printf("Enter City:");
        scanf("%[^\n]s",emp[i].city);
        printf("\n");
    }
    printf("Display employee details..\n");
    printf("\nID \t Name \t Salary \t Department \t City\n");
    for (int i = 0; i < 10; i++){
        printf("\n%d \t %s \t %d \t %s \t %s\n", emp[i].id, emp[i].name, emp[i].salary, emp[i].department, emp[i].city);
    }
}