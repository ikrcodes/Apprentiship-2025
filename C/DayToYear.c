//Convert days to years, weeks, and days
#include "stdio.h"
void main(){
    // int days,weeks,years,remaining_days;
    // printf("Enter Days :");
    // scanf("%d",&days);
    // years=days/365;
    // weeks=(days%365)/7;
    // remaining_days=(weeks%7);
    // printf("%d days = %d Years, %d Weeks and %d Days",days,years,weeks,remaining_days);
    int d,rd,y,m;
    printf("Enter days:");
    scanf("%d",&d);
    y=d/365;
    rd=d%365;
    m=rd/30;
    int day=rd%30;
    printf("YY:MM:DD=%d:%d:%d",y,m,day);
}