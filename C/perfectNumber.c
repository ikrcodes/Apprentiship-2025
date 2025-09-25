#include "stdio.h"
void main (){
    int num;
    int sum=0;
    printf("Enter number:");
    scanf("%d",&num);
    printf("Factors of %d :",num);
   for(int i=1; i<num; i++){
    if(num%i==0){
        printf("%d ",i);
        sum=sum+i;
    }
   }
   printf("\nsum of factors:%d\n",sum);
   if(num==sum){
    printf("%d is a perfect number:");
   }
    else{
    printf("%d is a not perfect number:");
   }
}