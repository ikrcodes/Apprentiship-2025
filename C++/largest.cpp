#include "iostream"
using namespace std;
int main(){
    int n1, n2,n3;
    cout<<"Enter first number:";
    cin>> n1;
    cout<<"Enter second number:";
    cin>> n2;
    cout<<"Enter third number:";
    cin>> n3;
    if(n1>n2 && n1> n3){
        cout<< n1<<" is biggest number!";
    }else if(n2>n1 &&  n2>n3){
        cout<< n2<<" is biggest number!";
    }else{
        cout<< n3<<" is biggest number!";
    }
    return 0;
}