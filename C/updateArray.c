#include"stdio.h"
void main(){
    int arr[5]={10,20,30,40,50};
    int ind, element;
    printf("Enter index where you want to update element:");
    scanf("%d",&ind);
    printf("Enter element you want to update in array:");
    scanf("%d",&element);
    
    printf("array before updation:");
    for (int i = 0; i < 5; i++)
    {
        printf("%d ",arr[i]);
    }
    
    for(int i=0; i<5; i++){
        if(ind==i){
            arr[i]=element;
        }
    }
     printf("array after updation:");
    for (int i = 0; i < 5; i++)
    {
        printf("%d ",arr[i]);
    }
}