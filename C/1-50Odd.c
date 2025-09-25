#include "stdio.h"
void main(){
    int i;
    printf("Odd number:");
    for(i=0; i<=50; i++){
        if(i%2==0){
            continue;
        }
        printf("%d,",i);
    }
}