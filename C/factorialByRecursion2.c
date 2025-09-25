#include"stdio.h"
void fact(int n,int r){
    while (n>0)
    {
        r=n*fact(n-1);
    }
    printf("%d",r);
}
void main(){
    int n;
    int r=0;
    printf("Enter num:");
    scanf("%d",&n);
    printf("Factorial :");
    fact(n,r);
    //fact(n);
}