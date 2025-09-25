/*

    A   r=1 c=1 sp=4 r=1 c=r sp=5-r
   B B   r=2 c=2 sp=3
  C C C   r=3 c=3 sp=2
 D D D D   r=4 c=4 sp=1
E E E E E    r=5 c=5 sp=0

*/
#include "stdio.h"
void main(){
    for(int r=1; r<=5; r++){
        for(int sp=1; sp<=5-r; sp++){
            printf(" ");
        }
        for(int c=1; c<=r; c++){
            printf("%c ",(64+r));
        }
        printf("\n");
    }
}