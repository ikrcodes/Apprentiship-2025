#include "stdio.h"
int main(){
    int a;
    printf("Enter a number:");
    scanf("%d",&a);
    for(int i=0; i<a; i++){
        if(i == 5){
            continue; // Skip the rest of the loop when i is 5
        }
        printf("%d ", i);
    }
}