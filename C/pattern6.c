/*

* * * * r=1 c=4 sp=0   sp=r-1 c=5-r
  * * * r=2 c=3 sp=1
    * * r=3 c=2 sp=2
      * r=4 c=1 sp=3
*/

#include "stdio.h"
void main()
{
    for (int r = 1; r <= 4; r++)
    {
        for (int sp = 1; sp <= r - 1; sp++)
        {
            printf(" ");
        }
        for (int c = 1; c <= 5 - r; c++)
        {

            printf("*");
        }
    

        printf("\n");
    }
}
