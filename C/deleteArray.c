#include "stdio.h"
void main(){
    
    int pos=2;
    int arr[6]={1,2,3,4,5,6};
    int n=6;
    printf("original array:");
     for(int i=0; i<n; i++){
        printf("%d ",arr[i]);
    }
   
    for(int i=pos; i<n; i++){
        arr[i]=arr[i+1];
    }
    n=n-1;
     printf("\nAfter Deletion:");
    for(int i=0; i<n; i++){
        printf("%d ",arr[i]);
    }
}