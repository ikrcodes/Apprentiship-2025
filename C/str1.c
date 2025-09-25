#include "stdio.h"
#include"string.h"
void main(){
    char str[]="hello ikrar kya haal hai";
    int i=0;
    int size=0;
    while(str[i]!='\0'){
        
        printf("%c",str[i]);
        size++;
        i++;
    }
    printf("\nlength:%d",size);
}
//note: str[i]== i[str]== *(arr+i) == *(i+arr);