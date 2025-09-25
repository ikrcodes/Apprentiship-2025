#include"stdio.h"
void main(){
    int arr[5];
    int max=0; 
    printf("Enter number :");
    for(int i=0; i<5; i++){
        scanf("%d",&arr[i]);
    }
    for(int i=0; i<5; i++){
        printf("%d,",arr[i]);
    }
    printf("\nMaximum element inrray :");
    
    for (int i = 0; i < 5; i++)
    {
        if(arr[i]>arr[i+1]){
            max=arr[i];
        }
    }
    printf("%d",max);
    
}