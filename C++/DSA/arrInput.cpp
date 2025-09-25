#include "iostream"
using namespace std;
int main(){
    int size;
    cout<<"Enter size of array:";
    cin>>size;
    int arr[size];
    
    cout<<"Enter elements in array:"<<endl;
    for(int i=0; i<size; i++){
        cin>>arr[i];
    }
    cout<<"Display array:";
    for(int i=0; i<size; i++){
        cout<<arr[i]<<" ";
    }
}