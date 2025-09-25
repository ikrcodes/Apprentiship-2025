//serch element in array
#include "stdio.h"
void main(){
    int arr[10]={10,20,30,40,50,60,70,80,90,100};
    int element;
    printf("Enter the element you want to search in array:");
    scanf("%d",&element);
    int found = 0; // Flag to check if element is found
    for(int i=0; i<10; i++){
        if(arr[i]==element){
            printf("Element %d found at index %d.\n", element, i);
            found = 1; // Set flag to true if element is found
            break; // Exit loop once the element is found
        }
    }
    if(found==0){
        printf("Element %d not found in the array.\n", element);
    }
}