//Average of Elements in a array
#include "stdio.h"
void main(){
    int arr[100];
    int n,i,sum=0;
    printf("Enter the length of array :");
    scanf("%d",&n);
    printf("Enter %d elements :\n",n);
    for ( i = 0; i < n; i++)
    {
       printf("Element %d :",i+1);
       scanf("%d",&arr[i]);
    }
    printf("Array :");
    for(i=0; i<n; i++){
        sum=sum+arr[i];
        printf("%d,",arr[i]);
    }
    float average=sum/n;
    printf("\nAverage off aray elements :%f",average);
    
}