#include "stdio.h"
void main(){
    // int i,j, count;
    // for(i=1; i<=100; i++){
    //     count=0;
    //     for(j=1; j<=100; j++){
    //         if(i%j==0){//1%2=0
    //             count++;
    //         }
    //     }
    //     if(count==2){
    //         printf("%d,",i);
    //     }
    // }

    for(int n=1; n<=100; n++){
        int count=0;
        for(int i=1; i<=n; i++){
            if(n%i==0){
                count++;
            }
        }
        if(count==2){
            printf("%d,",n);
        }
    }
    
}