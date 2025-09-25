//find the minimest number in array
#include"stdio.h"
void main(){
    int arr[5]={2,4,6,1,5};
    int min=arr[0];
    for(int i=1; i<5; i++){
        if(min>arr[i]){
            min=arr[i];
        }
    }
    printf("Minimum number in array is :%d", min);
}