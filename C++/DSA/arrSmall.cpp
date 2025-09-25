#include"iostream"
using namespace std;
int main(){
    int arr[5]={-24,15,2,22,-15};
    int smallest=INT32_MAX;
   for(int i=0; i<5; i++){
        if(arr[i]<smallest){
            smallest=arr[i];
        }
    }
    cout<<"Smallest value :"<<smallest;
}