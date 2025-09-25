//AxA Multiplication on array
#include"stdio.h"
void main(){
    int r,c;
    
    printf("Enter the number of rows:");
    scanf("%d",&r);
    printf("Enter the number of colomns:");
    scanf("%d",&c);
    int arr1[r][c];
    int arr2[r][c];
    printf("Enter first matrix:\n");
    for(int i=0;i<r; i++){
        for(int j=0; j<c; j++){
            printf("Enter element [%d][%d]:",i,j);
            scanf("%d",&arr1[i][j]);
        }
    }
    printf("Display First Matrix:\n");
    for(int i=0; i<r; i++){
        for(int j=0; j<c; j++){
            printf("%d ",arr1[i][j]);
        }
        printf("\n");
    }
    printf("Enter Second matrix:\n");
    for(int i=0;i<r; i++){
        for(int j=0; j<c; j++){
            printf("Enter element [%d][%d]:",i,j);
            scanf("%d",&arr2[i][j]);
        }
    }
    printf("Display Second Matrix:\n");
    for(int i=0; i<r; i++){
        for(int j=0; j<c; j++){
            printf("%d ",arr2[i][j]);
        }
        printf("\n");

    }
    
    int result[r][c];
    for(int i=0; i<r; i++){
        for(int j=0; j<c; j++){
            result[i][j]=0;
            for(int k=0; k<c; k++){
                result[i][j]+=arr1[i][k]*arr2[k][j];
            }
            printf("%d ",result[i][j]);
        }
        printf("\n");
    }
}