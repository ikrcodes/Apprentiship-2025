#include"stdio.h"
void main(){
    int size;
    printf("Enter size of array:");
    scanf("%d",&size);
    int arr[size];
    printf("Enter %d elements of array:",size);
    for(int i=0; i<size; i++){
        scanf("%d",&arr[i]);
    }
    //delete element
//     int ind=size-1;
//    for(int i=ind; i<size; i++){
//         arr[i]=arr[i+1];
//     }
arr[size-1]=arr[size];
   size--;
   printf("\n%d\n",size);
   for(int i=0; i<size; i++){
    printf("%d ",arr[i]);
   }
   printf("\n%d",arr[size]);
}