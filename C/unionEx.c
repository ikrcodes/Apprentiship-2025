#include"stdio.h"
struct car
{
    char name[100];
    int model;
    float price;
}c;

union bike
{
    char name[100];
    int model;
    float price;
}b;


void main(){
    printf("Size of struct car is:%d\n",sizeof(c));
    printf("Size of union bike is:%d\n",sizeof(b));
}