/*

     *      r=1 c=1 s=4 r<=9; c<=
    * *     r=2 c=2 s=3
   *   *    r=3 c=2 s=2
  *     *   r=4 c=2 s=1
 *       *  r=5 c=2 s=0
  *     *   r=6 c=2 s=1
   *   *    r=7 c=2 s=2
    * *     r=8 c=2 s=3
     *      r=9 c=1 s=4

*/

#include "stdio.h"
void main()
{
    for (int r=1; r<=7; r++){
        for (int sp=3; sp>=r || sp>=8-r; sp--){
            printf(" ");
        }
        for(int c=1; c<=r&&c<=8-r; c++){
            if(c==1||c==7){
                printf(" *");
            }
            else{
                 printf(" * *");
            }
        }
        printf("\n");
    }
}