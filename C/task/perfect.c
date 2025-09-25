#include"stdio.h"
int perfect(int num){
    int temp=num;
    for(int i=0; i<num; i++){
        if(num%i=0){
            printf("%d ",i);
        }
    }
    // printf("%d ",rev);
    // if(temp==rev){
    //     printf("is a palindrom number");
    // }
    // else{
    //     printf("is  not palindrom number");
    // }
    
}
void main(){
    int num;
    printf("Enter number ");
    scanf("%d",&num);
    perfect(num);
}