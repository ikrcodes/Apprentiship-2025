#include "stdio.h"
#include "math.h"
void main(){
    int n,count=0,rem,res=0;
    printf("Enter number :");
    scanf("%d",&n);
    int temp=n;
    while (n!=0)
    {
        n=n/10;
        count++;
        
    }
    int temp1=temp;
    while (temp!=0)
    {
        rem=temp%10;
        res=pow(rem,count)+res;
        temp=temp/10;
    }
    printf("\n%d\n",res);
    if (res==temp1)
    {
        printf("Armstrong number");
    }else{
        printf("not armstrong number!");
    }
    

    
}