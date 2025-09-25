//factorial 
#include "stdio.h"
void main(){
    int number,fact=1,sum=0;
    printf("Enter nuber:");
    scanf("%d",&number);
    for(int i=1; i<=number; i++){
        fact=fact*i;
    }
    printf("Total factorial of %d is %d",number,fact);
}