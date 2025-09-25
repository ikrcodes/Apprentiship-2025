#include"stdio.h"
void main(){
    int a=10, b=20, c=15;
    if(a>b){
        if(a>c){
            printf("a is the largest number");
        }
    }
    else if(b>a){
        if(b>c){
            printf("b is the largest number");
        }
    }else{
        printf("c is the largest number");
    }
}