//Convert decimal to binary
#include "stdio.h"
int decToBin(int dec){
    int rem ;
    int ans=0;
    int pow=1;
    while (dec>0)
    {
        rem=dec%2;
        ans=ans+pow*rem;                   
        dec=dec/2;
        pow=pow*10;
    }
    printf("%d",ans);
    
}
void main(){
    int n=10;
    decToBin(n);
}