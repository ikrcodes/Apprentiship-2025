/*

a
a b
a b c
a b c d


#include "stdio.h"
void main(){
    for(int r='a'; r<='d'; r++){
        for(int c='a'; c<=r; c++){
            printf("%c ",c);
        }
        printf("\n");
    }
}
*/
#include "stdio.h"
void main(){
    for(int r=1; r<=5; r++){
        for(int c=1; c<=r; c++){
            printf("%c ",(96+c));
        }
        printf("\n");
    }
}