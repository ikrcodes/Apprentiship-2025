#include"stdio.h"
int factorial(int n){
    if(n <= 1) return n; // Base case for recursion
    return n*factorial(n-1); // Recursive case
}
void main(){
    int num;
    printf("Enter number:");
    scanf("%d",&num);
    printf("Factoral of %d is : %d ", num, factorial(num));
}