//Convert hours into minutes and seconds
#include "stdio.h"
void main(){
    int s;
    printf("Enter seconds:");
    scanf("%d",&s);
    int h= s/3600;
    int rs=s%3600;
    int m,rm;
    if(rs>60){
        m=rs/60;
        rs=s%60;
    }
    printf("HH:MM:SS= %d:%d:%d",h,m,rs);
}