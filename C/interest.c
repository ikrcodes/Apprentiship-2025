//calculate the simple interest
#include "stdio.h"
void main(){
    float mool,rate,time,interest;
    printf("Enter Mooldhan :");
    scanf("%f",&mool);
    printf("Enter Rate in precentage:");
    scanf("%f",&rate);
    printf("Enter Time in years:");
    scanf("%f",&time);

    interest=(mool*rate*time)/100;
    printf("Simple interest = %f",interest);
}