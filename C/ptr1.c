#include"stdio.h"
void main(){
    int num;
    printf("Enter number:");
    scanf("%d",&num);
    int *ptr=&num;
    printf("Allocatin is:%d\n",ptr);
    printf("Allocatin is:%p\n",ptr);
    printf("Allocatin is:%p\n",*ptr);
    printf("value is :%d\n",num);
}