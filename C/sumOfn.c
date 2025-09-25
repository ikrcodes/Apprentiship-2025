//Find the sum of first N natural numbers
#include "stdio.h"
void main(){
    int num , sum=0;
    printf("Enter a number:");
    scanf("%d",&num);
    for (int i=1; i<=num; i++){
        sum=sum+i;
        printf("%d\n",sum);
    }
    printf("sum of %d numbers is :%d\n",num,sum);
}