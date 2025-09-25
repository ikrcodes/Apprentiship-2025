//17) search character in given string using scanf().
#include <stdio.h>
void main(){
    char str[100]="Hello, World!";
    printf("Enter character to search: ");
    char ch;
    scanf(" %c", &ch); // Note the space before %c to consume any
    // leading whitespace characters
    int found = 0; // Flag to check if character is found
    for(int i = 0; str[i] != '\0'; i++){
        if(str[i] == ch){
            printf("Character '%c' found at index %d\n", ch, i);
            found = 1; // Set flag to true if character is found
        }
    }
    if(!found){
        printf("Character '%c' not found in the string.\n", ch);
    }
}