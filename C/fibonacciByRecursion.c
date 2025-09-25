#include <stdio.h>

int fibonacci(int n){
    if(n <= 1) return n;   // Base case
    return fibonacci(n-1) + fibonacci(n-2); // Recursive case
}

int main(){
    int num;
    printf("Enter number of terms: ");
    scanf("%d", &num);

    printf("Fibonacci series of %d terms: ", num);
    for(int i = 0; i < num; i++) {
        printf("%d ", fibonacci(i));  // Print each term
    }
    return 0;
}
