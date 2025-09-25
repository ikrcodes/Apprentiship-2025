/*

  E             r=1 c=1 
  D D           r=2 c=2 
  C C C         r=3 c=3 
  B B B B       r=4 c=4 
  A A A A A     r=5 c=5
*/
#include "stdio.h"
void main(){
    for(int r=1; r<=5; r++){
        for(int c=1; c<=r; c++){
            printf("%c ",(70-r));
        }
        printf("\n");
    }
}