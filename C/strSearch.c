//searc any element in string.
#include"stdio.h"
#include"string.h"
void main(){
    char ch,cout=0;
    char str[50];
    printf("Enter string:");
    gets(str);
    printf("Enter character to search:");
    scanf("%c",&ch);
    for(int i=0; str[i]!=0; i++){
        if(str[i]==ch){
            printf("The element %c is stored at the index of :%d\n",ch,i);
            cout++;
        }
    }
    if(cout<=0){
        printf("%c character not exist in your string!",ch);
    }
}