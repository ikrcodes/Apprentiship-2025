
#include "stdio.h"
int oddEven(int n){
    if(n%2==0){
        printf("%d is a even number!",n);
    }
    else{
        printf("%d is a odd number!",n);
    }
}
void main(){
    int n; 
    printf("Enter number:");
    scanf("%d",&n);
    oddEven(n);//function caling
}