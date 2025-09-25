#include"stdio.h"
void main(){
    int size;
    printf("Enter size of array: ");
    scanf("%d", &size);
    int arr[size];
    printf("Enter elements of array: ");
    for(int i=0; i<size; i++){
        scanf("%d", &arr[i]);
    }
    //print odd elements
    printf("Odd elements in the array: ");
    for(int i=0; i<size; i++){
        if(arr[i] % 2 != 0){
            printf("%d ", arr[i]);
        }
    }
}