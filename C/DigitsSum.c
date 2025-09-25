#include "stdio.h"
void main(){
    int num,sum=0,rem;
    printf("Enter number :");
    scanf("%d",&num);
    while (num!=0)
    {
       rem=num%10;//123
       sum=sum+rem;
       num=num/10;
    }
    printf("sum of degits :%d",sum);
    
}