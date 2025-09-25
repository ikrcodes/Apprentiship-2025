#include "stdlib.h"
#include"stdio.h"
struct  student
{
    int roll;
    char name[50];
    int phy, che, eng, hi, math;
    float per;
}std[3];
void main(){
    printf("Enter student details..\n");
    for(int i=0; i<3; i++){
        printf("Enter Roll no.");
        scanf("%d",&std[i].roll);
        fflush(stdin);
        printf("Enter Name:");
        scanf("%[^\n]s",std[i].name);
        printf("Enter marks:");
        scanf("%d%d%d%d%d",&std[i].phy,&std[i].che,&std[i].eng,&std[i].hi,&std[i].math);
    }
    printf("\n");
    printf("Display student details..\n");
    printf("\nRoll No. \t Name \t Math \t Eng \t Phy \t che \t Hindi \t per\n");
    for (int i = 0; i < 3; i++)
    {
        // printf("Roll no is:%d\n",std[i].roll);
        // printf("Name is:%s\n",std[i].name);
        // std[i].per=(std[i].phy+std[i].che+std[i].eng+std[i].hi+std[i].math)/5;
        // printf("Percentsge is:%d\n",std[i].per);
        // printf("Roll no is:%.2f\n",std[i].roll);
        std[i].per=(std[i].phy+std[i].che+std[i].eng+std[i].hi+std[i].math)/5;
         printf("\n%d \t\t %s \t %d \t %d \t %d \t %d \t %d \t %.2f\n",std[i].roll,std[i].name,std[i].math,std[i].eng,std[i].phy,std[i].che,std[i].hi,std[i].per);
        
    }
    

}