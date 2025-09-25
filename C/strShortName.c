//convert frst character to uppercase.
#include "stdio.h"
void main(){
    char str[100];
    printf("Enter string:");
    fgets(str, sizeof(str),stdin);
    printf("your string:%s",str);
    printf("Short name:");
    for (int i = 0; str[i] != '\0'; i++)
    {
        if(i==0 || str[i-1]==' '){
            printf("%c ",str[i]);
        }
        
        
    }
    
}