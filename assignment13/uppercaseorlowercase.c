#include <stdio.h>

int isUpper(char);   // declaration

int main() {
    char ch;
    printf("Enter character: ");
    scanf(" %c", &ch);

    if (isUpper(ch))
        printf("Uppercase");
    else
        printf("Lowercase");

    return 0;
}

int isUpper(char c) {   // definition
    return (c >= 'A' && c <= 'Z');
}