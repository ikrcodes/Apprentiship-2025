/*
    * * * *
  *         *
 *           *
 *           * 
 *           *
 *           *
  *         *
    * * * *
*/

#include "stdio.h"
void main(){
    for(int i=1; i<=9; i++){
        if(i==1||i==9){
            printf("   * * * * ");
        }
        if(i==2||i==8){
            printf(" *       * ");
        }
        printf("*        * ");
        printf("\n");
    } 
}