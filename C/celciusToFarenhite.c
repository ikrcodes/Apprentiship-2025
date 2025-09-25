//Celcius to Farenhite
#include "stdio.h"
void main(){
int c;
float f;
printf("Enter Celcius value:");
scanf("%d",&c);
f=(c*9/5.0)+32;
printf("%d is to be %f farenhite",c,f);
}