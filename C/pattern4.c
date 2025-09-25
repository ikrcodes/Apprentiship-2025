/*

a
b b
c c c
d d d d 

#include "stdio.h"
void main(){
    for(int r='a'; r<='d'; r++){
        for(int c='a'; c<=r; c++){
            printf("%c ",r);
        }
        printf("\n");
    }
}
*/
#include "stdio.h"
void main(){
    for(int r=1; r<=5; r++){
        for(int c=1; c<=r; c++){
            printf("%c ",(r+96));
        }
        printf("\n");
    }
}