//calculate the sum of array elements
#include "stdio.h"
void main(){
    int arr[100];
    int n,i, sum=0;
    printf("enter length of array :");
    scanf("%d",&n);

    printf("Enter %d Elements!\n",n);
    for(i=0; i<n; i++){
        printf("Elements (%d):",i+1);
        scanf("%d",&arr[i]);
    }
    printf("Array : ");
    for ( i = 0; i < n; i++)
    {
        sum=sum+arr[i];
        printf("%d, ",arr[i]);
    }
    printf("\nSum of array elements : %d",sum);
}