#include"iostream"
using namespace std;
int main(){
    int arr[5]={-24,-14,-1,0,16};
    int max=INT32_MIN;
        for(int i=0; i<5; i++){
            if(arr[i]>max){
                max=arr[i];
            }
        }
    cout<<"Largest value :"<<max;
}