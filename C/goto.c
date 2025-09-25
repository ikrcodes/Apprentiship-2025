#include "stdio.h"
void main(){
    int n1, n2;
     boss:
    printf("Enter n1, n2 number:");
    scanf("%d %d",&n1,&n2);
    printf("Sum is :%d\n",(n1+n2));
    printf("\n");
    goto boss;
    
}