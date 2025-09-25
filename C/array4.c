//wap to add a new array element at the end
#include "stdio.h"
void main(){
//    int size;
//    printf("Enter size of array:");
//    scanf("%d",&size);
//    int arr[size];
//    printf("Enter %d element of array:",size);
//    for(int i=0; i<size; i++){
//     scanf("%d",&arr[i]);
//    }
//    printf("Array elements:");
//    for( int i=0; i<size; i++){
//     printf("%d ",arr[i]);
//    }
//    int new;
//    printf("Enter new element to be add:");
//    scanf("%d",&new);
//    arr[size]=new;
//    size++;
//    printf("Array elements after updation:");
//    for( int i=0; i<size; i++){
//     printf("%d ",arr[i]);
//    }

//insert at given position

int size;
   printf("Enter size of array:");
   scanf("%d",&size);
   int arr[size];
   printf("Enter %d element of array:",size);
   for(int i=0; i<size; i++){
    scanf("%d",&arr[i]);
   }
   printf("Array elements:");
   for( int i=0; i<size; i++){
    printf("%d ",arr[i]);
   }
   int new,index;
   printf("Enter new element to be add:");
   scanf("%d",&new);
   printf("Enter index where you want to insert:");
   scanf("%d",&index);
   if(index<=size){
    for(int i=size; i>index; i--){
        arr[i]=arr[i-1];
    }
    arr[index]=new;
    size++;
   }
   else{
    printf("Please enter a valid index");
   }
   printf("Array elements after updation:");
   for( int i=0; i<size; i++){
    printf("%d ",arr[i]);
   }
}