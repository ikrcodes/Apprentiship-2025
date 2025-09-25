//area and circumference of  a circle
#include "stdio.h"
void main(){
int r;
printf("Enter radius of circle:");
scanf("%d",&r);
float area=3.14*r*r;
float circumference=2*3.14*r;
printf("Area of circle :%f\n",area);
printf("circumference of circle :%f\n",circumference);
}