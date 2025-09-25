/*

* * * * *         r=1 c=5  r=1 c=6-r
* * * *           r=2 c=4
* * *             r=3 c=3
* *               r=4 c=2
*                 r=5 c=1    
* *               r=6 c=2      
* * *             r=7 c=3
* * * *           r=8 c=4
* * * * *         r=9 c=5   c=r-4

*/
#include "stdio.h"
void main(){
    for(int r=1; r<=9; r++){
        for(int c=1; c<=6-r || c<=r-4; c++){
            printf("* ");
        }
        printf("\n");
    }
}