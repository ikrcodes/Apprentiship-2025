//create and call a simple functon
#include"stdio.h"
//function declaration
void add(int a, int b){
    int sum=a+b;
    printf("Sum is :%d\n",sum);
}
void main(){
    int num1,num2;
    printf("Enter first number:");
    scanf("%d",&num1);
    printf("Enter second number:");
    scanf("%d",&num2);
    add(num1,num2);


}