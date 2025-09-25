//swap without using third variable:
#include "iostream"
using namespace std;
int main(){
    int n1,n2;
    cout<<"Enter first number:";
    cin>>n1;
    cout<<"Enter second number:";
    cin>>n2;
    cout<<"Before swapping "<<endl;
    cout<< "a="<<n1<<" b="<<n2<<endl;
    n1=n1+n2;
    n2=n1-n2;
    n1=n1-n2;
    cout<<"After swapping "<<endl;
    cout<< "a="<<n1<<" b="<<n2<<endl;
    return 0;
}