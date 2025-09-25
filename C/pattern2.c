/*



*          r=1  c=1
* *        r=2  c=2
* * *      r=3  c=3
* * * *    r=4  c=4


*/

#include "stdio.h"
void main(){
    for(int r=1; r<=4; r++){
        for(int c=1; c<=r; c++){
            printf("* ");
        }
        printf("\n");
    }
}