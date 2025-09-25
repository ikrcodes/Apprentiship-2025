//given an array of marks of students , if the mark of any student is less than 35, print its roll number.[here roll no. refers to the index of array].
//given marks=[95,90,31,25,100,50,65,89,97,30]
#include"stdio.h"
void main(){
    int marks[10]={95,90,31,25,100,50,65,89,97,30};
    printf("roll no. of students which marks are less than 35:");
    for(int i=0; i<10; i++){
        if(marks[i]<35){
            printf("%d,",i);
        }
    }
}