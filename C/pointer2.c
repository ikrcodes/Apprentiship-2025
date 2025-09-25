#include "stdio.h"
int fun(int num[], int size){
    num[1]=5;
    return 0;
}
void main(){
    int num[]={1,2,3,4,5};
    for(int i=0; i<5; i++){
        printf("%d ",num[i]);
    }
    printf("\nCalling Functin:\n");
    fun(num,5);
    for(int i=0; i<5; i++){
        printf("%d ",num[i]);
    }
}