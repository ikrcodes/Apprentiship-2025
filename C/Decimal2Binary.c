//Convert decimal to binary
#include "stdio.h"
void main(){
    int deci,rem,i=0, binary[100];
    printf("Enter Decimal number :");
    scanf("%d",&deci);
    while (deci!=0)
    {
        rem=deci%2;//10%2=0,5/2=1,2%2=0/1%2
        binary[i]=rem;//0101
        deci=deci/2;//10/2=5,5/2,1
        i++;
    }
    printf("Binary:");
    for(int j=i-1; j>=0; j--){
        printf("%d,",binary[j]);
    }
    
}