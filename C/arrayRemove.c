//remove element from specific index in an array
#include <stdio.h>
void main(){
    //int size = 5; // Initial size of the array
    int arr[5]={1,2,3,4,5};
    int size = 5; //
    printf("Original array:");
        for(int i=0; i<size; i++){
            printf("%d",arr[i]);
        }
    printf("Enter index to remove element: ");
    int index;
    scanf("%d", &index);
    if(index < 0 || index >= size){
        printf("Invalid index!\n");
    }else{
        for(int i=index; i<size-1; i++){
            arr[i] = arr[i+1]; // Shift elements to the left
        }
        size--; // Reduce size of the array
        printf("Array after removal: ");
        for(int i=0; i<size; i++){
            printf("%d ", arr[i]);
        }
    }

}