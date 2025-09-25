//Check whether a number is positive, negative, or zero
#include "stdio.h"
void main(){
    int n;
    printf("Enter number:");
    scanf("%d\n",&n);
    if(n>0){
        printf("%d : is a positive number!",n);
    }
    else if(n<0){
        printf("%d : is a negative number!",n);
    }
    else{
        printf("%d : is a Zero number!",n);
    }
}