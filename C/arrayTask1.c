//find the diffrence between the sum of elements at even indices tothe sum of elements at odd indices.
#include"stdio.h"
void main(){
    int arr[10]={1,2,3,4,5,6,7,8,9,10};
    int evenSum=0, oddSum=0;
    for(int i=0; i<10; i=i+2){
        evenSum=evenSum+arr[i];
    }
    printf("Sum of even elements :%d/n",evenSum);
    for(int i=1; i<10; i=i+2){
        oddSum=oddSum+arr[i];
    }
    printf("Sum of odd elements :%d/n",oddSum);
    printf("diffrence between even and odd element's sum  :%d/n",evenSum-oddSum);
}