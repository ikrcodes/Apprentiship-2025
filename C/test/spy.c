#include "stdio.h"
void main(){
    for(int i=100; i<=1000; i++){
        int rem, sum=0,mul=1;
        int n=i;
        while (n!=0)
        {
           rem=n%10;
           sum=sum+rem;
           mul=mul*rem;
           n=n/10;
        }
        if(sum==mul){
            printf("%d ",i);
        }
    }
}