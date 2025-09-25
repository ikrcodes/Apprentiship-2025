//celcius to farenhite;
#include "iostream"
using namespace std;
int main(){
    int c;
    cout<<"Enter temperature in celcius:";
    cin>>c;
    float f=(c*9/5.0)+32;
    cout<< c <<" degree celsius is "<< f <<" Farenhite";
    return 0;
}