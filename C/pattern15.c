/*

     *      r=1 c=1 s=4 r<=9; c<=
    * *     r=2 c=2 s=3
   * * *    r=3 c=3 s=2
  * * * *   r=4 c=4 s=1
 * * * * *  r=5 c=5 s=0
  * * * *   r=6 c=4 s=1
   * * *    r=7 c=3 s=2
    * *     r=8 c=2 s=3
     *      r=9 c=1 s=4

*/

#include "stdio.h"
void main()
{
    for(int r=1; r<=9;r++){
        for(int s=1; s<=5-r || s<=r-5;s++){
            printf(" ");
        }
        for (int c=1; c<=r && c<=10-r; c++){
            printf(" *");
        }
        printf("\n");
    }
}