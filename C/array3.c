#include"stdio.h"
void main(){
    int num;
    printf("How many elements you want in array? ");
    scanf("%d",&num);
    int arr[num];
    printf("Enter %d elements in array:",num);
    for (int i = 0; i < num; i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("Array is :");
    for(int i=0; i<num; i++ ){
        printf("[%d],",arr[i]);
    }
    
    for(int i=1; i<=3; i++){
        int index;
        printf("\nenter index you want to acces value:");
        scanf("%d",&index);
        printf("the value stored at the index of %d is :%d\n",index,arr[index]);
    }
}