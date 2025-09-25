//divide a number without using /, * and % operators;
#include"stdio.h"
void main(){
    int divd, divs;
    int result=0;
    printf("Enter divident number:");
    scanf("%d",&divd);
    printf("Enter divisor number:");
    scanf("%d",&divs);
    if(divs==0){
        printf("Division by zero is not allowed.\n");
        return;
    }
    while (divd>0)
    {
        
        result++;
        divd=divd-divs;
        
    }
    printf("%d",result);
}