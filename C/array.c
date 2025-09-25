//insert values in array
#include "stdio.h"
void main(){
    int arr[100];//maximum length of arrray
    int n,i;
    printf("How many elements you want in array ?");
    scanf("%d",&n);
    printf("Enter %d elements :\n",n);
    for(i=0; i<n; i++){
        printf("Element (%d) :", i+1);
        scanf("%d",&arr[i]);
    }
    printf("\nArray :");
    for(i=0; i<n; i++){
        printf("%d,",arr[i]);
    }
}