/*

* * * * *   r=1; c=5    sp=0
    *       r=2  c=1    sp=2
    *       r=3  c=1    sp=2
    *       r=4  c=1    sp=2
* * * * *   r=5  c=5    sp=0
*/

#include "stdio.h"
void main(){
    //loop for first horizontal stars/
    for (int r = 1; r <=1; r++)
    {
       for(int sp=1; sp<=r-1; sp++){
        printf(" ");
       }
       for(int c=1; c<=5; c++){
            printf("* ");
       }
        printf("\n");
    }
    //loop for vertical stars/
    for (int r = 1; r <=3; r++)
    {
       for(int sp=1; sp<=4; sp++){
        printf(" ");
       }
       for(int c=1; c<=1; c++){
            printf("* ");
       }
        printf("\n");
    }
    //loop for last horizontal stars/
    for (int r = 1; r <=1; r++)
    {
       for(int sp=1; sp<=r-1; sp++){
        printf(" ");
       }
       for(int c=1; c<=5; c++){
            printf("* ");
       }
        printf("\n");
    }
}