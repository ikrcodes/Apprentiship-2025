#include "iostream"
using namespace std;
int main(){
    int n;
    cout<<"Enter number:";
    cin>> n;
    if(n%2==0){
        cout<<n<<" Is a even number.";
    }else{
        cout<<n<<" Is a odd number.";
    }
    return 0;
}