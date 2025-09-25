#include "stdio.h"
void main(){
    int num;
    int arr[]={1,2,3,4,5,6,7,8,9,10};
    printf("elements between index 3 to 8 are:");
    for(int i=3; i<=8; i++){
        printf("%d,",arr[i]);
    }
}