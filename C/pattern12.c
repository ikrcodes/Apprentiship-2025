/*

*           r=1 c=1  r=1 c=r
* *         r=2 c=2
* * *       r=3 c=3
* * * *     r=4 c=4
* * * * *   r=5 c=5    
* * * *     r=6 c=4
* * *       r=7 c=3
* *         r=8 c=2
*           r=9 c=1   c=10-r

*/
#include "stdio.h"
void main(){
    for(int r=1; r<=9; r++){
        for(int c=1;c<=r && c<=10-r; c++){
            printf("* ");
        }
        printf("\n");
    }
}