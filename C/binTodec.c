#include"stdio.h"
int binTodec(int bin){
    int rem, ans=0, pow=1;
    while(bin>0){
        rem=bin%10;
        ans=ans+pow*rem ;
        bin=bin/10;
        pow=pow*2;
    }
    printf("decimal is :%d",ans);
}
void main(){
    int bin=1110;
    binTodec(bin);
}