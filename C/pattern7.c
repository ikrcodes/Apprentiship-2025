/*

        *   r=1 c=1 sp=4 r=1 c=r sp=5-r
      * *   r=2 c=2 sp=3
    * * *   r=3 c=3 sp=2
  * * * *   r=4 c=4 sp=1
* * * * *   r=5 c=5 sp=0

*/
#include "stdio.h"
void main(){
    for(int r=1; r<=5; r++){
        for(int sp=1; sp<=5-r; sp++){
            printf(" ");
        }
        for(int c=1; c<=r; c++){
            printf("*");
        }
        printf("\n");
    }
}