#include"stdio.h"
void main(){
    char str[50];
    int i;
    printf("Enter your string:");
    gets(str);
    printf("Vowels in your string:");
    for(i=0; str[i]!='\0';i++){
        if (str[i]=='Aa'||str[i]=='a'||str[i]=='E'||str[i]=='e'||str[i]=='I'||str[i]=='i'||str[i]=='O'||str[i]=='o'||str[i]=='U'||str[i]=='u')
        {
            printf("%c ",str[i]);
        }
        
    }
    
}