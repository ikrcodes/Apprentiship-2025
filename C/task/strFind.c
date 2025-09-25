#include"stdio.h"
#include"stdlib.h"
void main(){
    char name[100];
    int flag=0;
    printf("Enter name:");
    scanf("%[^\n]s",&name);
     fflush(stdin);
    char ch;
    printf("enter character to be search:");
    scanf("%c",&ch);
    for(int i=0; name[i]!='\0'; i++){
       if(name[i]==ch){
        printf("%c is at the index of %d\n",ch,i);
        flag++;
        break;
       }
    }
    if(!flag){
        printf("chacter %c is not available in the string",ch);
    }
}