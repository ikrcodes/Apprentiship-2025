//Count the numbers of digits 
#include "stdio.h"
void main(){
    int n, count=0;
    printf("Enter number:");
    scanf("%d",&n);
    while (n>0)
    {
        n=n/10;
        count++;
    }
    printf("digits=%d",count);
    
}