#include"stdio.h"
void main(){
    char str[50];
    int i,space=0;
    printf("Enter your string:");
    gets(str);
    for(i=0; str[i]!='\0';i++){
        if (str[i]==' ')
        {
            space++;
        }
        
    }
    printf("Total spaces in your string:%d",space);
}