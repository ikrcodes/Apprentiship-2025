#include "iostream"
using namespace std;
int main(){
    int num;
    cout<<"Enter number:";
    cin>> num;
    if(num>0){
        cout<<num<< "Is a positive number";
    }else if(num<0){
        cout<<num<< "Is a negative number";
    }else{
        cout<<num<< "Is a zero number";
    }
}