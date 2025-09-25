#include"stdio.h"
void main(){
    int arr[10]; 
    printf("Enter number :");
    for(int i=0; i<10; i++){
        scanf("%d",&arr[i]);
    }
    for(int i=0; i<10; i++){
        printf("%d,",arr[i]);
    }
    printf("\nnumbers which are divisible by 3, and 5 :");
    for(int i=0; i<10; i++){
        if(arr[i]%3==0 && arr[i]%5==0 )
        {
            printf("%d,",arr[i]);
        }
    }
}