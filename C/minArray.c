//find the minimum elements inthe aray;
#include "stdio.h"
void main(){
    int arr[5]={6,4,3,5,7};;
    int min=arr[0];
    for (int i = 1; i < 5; i++)
    {
        if(min>arr[i]){
            min=arr[i];
        }
    }
    printf("The minimum elements in the array is :%d",min);
    
}