/*
* * * * *      r=1 c=5 s=0   if(r=1)
    *           r=2 c=1 s=2  if(r=2--r<=5)
    *           r=3 c=1 s=2
    *           r=4 c=1 s=2
    *           r=5 c=1 s=2
*/
#include"stdio.h"
void main(){
    for(int r=1; r<=5; r++){
        if(r==1){
            for(int c=1; c<=5; c++){
                printf("* ");
            }
        }
        else{
            for(int s=1; s<=2; s++){
            printf("  ");
        }
        printf("*");
        }
        printf("\n");
    }
}