#include "stdio.h"
int sum(){
    int a=10, b=20;
    int c=a+b;
    printf("Sum is :%d\n",c);
    printf("\nThis is  return but no passing parameter function!");
    
}
void main(){
    sum(10,15);
}