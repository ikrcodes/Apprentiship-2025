#include "iostream"
using namespace std;
int main(){
    int mool,rate,time;
    cout<<"Enter mooldhan:";
    cin>> mool;
    cout<<"Enter rate in precentage:";
    cin>>rate;
    cout<<"Enter time in years:";
    cin>>time;
    float si= (mool*rate*time)/100.0;
    cout<<"Simple intrest is: "<<si;
    return 0;
}