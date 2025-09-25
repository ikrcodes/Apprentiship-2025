#include "stdio.h"
void main(){
    int num;
    printf("Enter the length of aray:");
    scanf("%d",&num);
    int arr[num];
    printf("Enter the %d elements of array:\n",num);
    for(int i=0;i<num; i++){
        scanf("%d",&arr[i]);
    }
    printf("Array elements are:");
    for(int i=0; i<num; i++){
        printf("%d,",arr[i]);
    }
}