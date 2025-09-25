#include"stdio.h"
void main(){
    int sum=0;
    int arr[10]; 
    printf("Enter number :");
    for(int i=0; i<10; i++){
        scanf("%d",&arr[i]);
    }
    for(int i=0; i<10; i++){
        printf("%d,",arr[i]);
    }
    //code for addidion of elements.
    for(int i=0; i<10; i++){
        sum=sum+arr[i];
    }
    printf("\nSum is :%d",sum);
}