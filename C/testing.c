#include "ikrcodes.h"
#include <stdio.h>
int main(){
    int a, b;
    printf("Enter first number: ");
    scanf("%d", &a);
    printf("Enter second number: ");
    scanf("%d", &b);
    //printf("Sum: %d\n", sum(a, b));
   // printf("Difference: %d\n", subtract(a, b));
   //printf("Factorial of %d: %d\n", a, factorial(a));
   factor(a);
    return 0;
}