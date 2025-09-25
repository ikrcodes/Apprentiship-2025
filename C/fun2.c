#include "stdio.h"
void sum(int a, int b){
    printf("Sum is :%d\n",(a+b));
    printf("This is no return but passing parameter function!");
}
void main(){
    sum(10,15);
}