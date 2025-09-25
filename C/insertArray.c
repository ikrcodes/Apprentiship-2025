#include "stdio.h"
void main(){
    int size, element,newElement;
    printf("Enter the size of array:");
    scanf("%d",&size);
    printf("Enter %d elements in your array:\n",size);
    int arr[size];
    for(int i=0; i<size; i++){
        scanf("%d",&arr[i]);
    }
    printf("Original array:");
    for(int i=0; i<size; i++){
       printf("%d ",arr[i]);
    }
    printf("\nEnter the new value to add in your array:");
    scanf("%d",&newElement);
    arr[size]=newElement;
    printf("After new element, array:");
    for(int i=0; i<size+1; i++){
       printf("%d ",arr[i]);
    }
}