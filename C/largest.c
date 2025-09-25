//Find the largest of two numbers.
#include "stdio.h"
#include "math.h"
void main(){
    int n1,n2;
    printf("Enter first number:");
    scanf("%d",&n1);
    printf("Enter second number:");
    scanf("%d",&n2);
    if(n1>n2){
        printf("%d: is a largest number!",n1);
    }
    else{
        printf("%d: is a largest number!",n2);
    }
}