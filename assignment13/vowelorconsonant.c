#include <stdio.h>

int isVowel(char);   // declaration

int main() {
    char ch;
    printf("Enter character: ");
    scanf(" %c", &ch);

    if (isVowel(ch))
        printf("Vowel");
    else
        printf("Consonant");

    return 0;
}

int isVowel(char c) {   // definition
    return (c=='a'||c=='e'||c=='i'||c=='o'||c=='u'||
            c=='A'||c=='E'||c=='I'||c=='O'||c=='U');
}