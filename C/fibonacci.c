#include "stdio.h"
void main(){
    int term ;
    printf("Enter term:");
    scanf("%d",&term);
    int first=0,second=1,next;
    printf("Fibonacci series: %d %d ",first,second);
    for(int i=3; i<=term; i++){
        next=first+second;
        printf("%d ",next);
        first=second;
        second=next;
    }
}