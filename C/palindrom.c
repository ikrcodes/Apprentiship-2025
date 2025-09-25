#include<stdio.h>
void main(){
    int a,rem,rev=0,temp;
    printf("Enter a number :");
    scanf("%d",&a);
    temp=a;
    while (a!=0){
        rem=a%10; // Get the last digit //
        rev=rev*10+rem; // Build the reversed number
        a=a/10; // Remove the last digit
    }
    {
        if(temp==rev){
            printf("The number is a palindrome\n");
        } else {
            printf("The number is not a palindrome\n");
        }
    }
    
}