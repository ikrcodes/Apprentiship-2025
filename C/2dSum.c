#include "stdio.h"
void main(){
    int r,c;
    printf("Enter numbers of row of first array:");
    scanf("%d",&r);
    printf("Enter number of colomn of first array:");
    scanf("%d",&c);
    int arr[r][c];
    for(int i=0; i<r; i++){
        for(int j=0; j<c; j++){
            printf("Enter the value of element of array1 [%d][%d]:",i,j);
            scanf("%d",&arr[i][j]);
        }
    }
    printf("\nFirst matrix:\n");
    for (int i = 0; i < r; i++)
    {
        for(int j=0; j<c; j++){
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }
    
    //second array
    
    int arr1[r][c];

    for(int i=0; i<r; i++){
        for(int j=0; j<c; j++){
            printf("Enter the value of element array2 [%d][%d]:",i,j);
            scanf("%d",&arr1[i][j]);
        }
    }
    printf("\nsecond matrix:\n");
    for (int i = 0; i < r; i++)
    {
        for(int j=0; j<c; j++){
            printf("%d ",arr1[i][j]);
        }
        printf("\n");
    }
    //code for sum of matrix
    int sum[r][c];
    for(int i=0; i<r; i++){
        for(int j=0; j<r; j++){
            sum[i][j]=arr[i][j]+arr1[i][j];
        }
    }
    printf("addition of two aray:\n");
    for(int i=0; i<r; i++){
        for(int j=0; j<r; j++){
            printf("%d ",sum[i][j]);
        }
        printf("\n");
    }
}