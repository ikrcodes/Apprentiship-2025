#include "stdio.h"
void main(){
    int size,index,value;
    printf("Enter the length of array:");
    scanf("%d",&size);
    int arr[size];
    printf("Enter %d elements in array:",size);
    for(int i=0; i<size; i++){
        scanf("%d",&arr[i]);
    }
    printf("old array:");
    for(int i=0; i<size; i++){
        printf("%d ",arr[i]);
    }
    printf("Enter index where you want to insert new element:");
    scanf("%d",&index);
    printf("Enter new element you want to insert in array:");
    scanf("%d",&value);
    
    size=size+1;
    //swipe element to right
    for(int i=size-1; i>=index; i--){
        arr[i+1]=arr[i];
    }
    arr[index]=value;
    printf("new array:");
    for(int i=0; i<size; i++){
        printf("%d ",arr[i]);
    }
}