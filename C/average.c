//Find the average of three numbers.
#include "stdio.h"
void main(){
    int a,b,c;
    float average;
    printf ("Enter first number:");
    scanf("%d",&a);
    printf ("Enter second number:");
    scanf("%d",&b);
    printf ("Enter third number:");
    scanf("%d",&c);
    average=(a+b+c)/3.0; // Use 3.0 to ensure floating-point division
    printf("Average is %f\n",average);
}