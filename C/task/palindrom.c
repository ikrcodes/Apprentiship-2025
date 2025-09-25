#include"stdio.h"
int palindrom(int num){
    int temp=num;
    int rem, rev=0;
    while (num>0)
    {
        rem=num%10;
        rev=rev*10+rem;
        num=num/10;
    }
    printf("%d ",rev);
    if(temp==rev){
        printf("is a palindrom number");
    }
    else{
        printf("is  not palindrom number");
    }
    
}
void main(){
    int num;
    printf("Enter number ");
    scanf("%d",&num);
    palindrom(num);
}