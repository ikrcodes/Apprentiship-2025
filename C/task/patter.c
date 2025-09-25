// 1
// 2 3
// 4 5 6
// 7 8 9 10

#include"stdio.h"
void pattern(){
    int n=1;
    for(int r=1; r<=4; r++){
        for(int c=1; c<=r; c++){
            printf("%d ",n);
            n++;
        }
        printf("\n");
    }
}
void main(){
    pattern();
}