#include"stdio.h"
int fibonacci(int num){
    int a=0,b=1, next;
    printf("fibonacci series : %d %d ",a,b);
    
    for(int i=3; i<=num; i++ ){
        next=a+b;
        printf("%d ",next);
        a=b;
        b=next;
    }
}
void main(){
    int num;
    printf("How many terms you want to print? ");
    scanf("%d",&num);
    fibonacci(num);
}