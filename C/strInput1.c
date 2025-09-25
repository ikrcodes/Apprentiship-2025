#include"stdio.h"
#include"string.h"
void main(){
    int n;
    printf("Enter the length of string:");
    scanf("%d",&n);
    char str[n];
    
    printf("Enter String:");
    fflush(stdin);
    scanf("%[^\n]s",&str);
    printf("Your string is :%s",str);
}