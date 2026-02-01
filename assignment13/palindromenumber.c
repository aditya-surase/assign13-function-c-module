#include <stdio.h>

int isPalindrome(int);   // declaration

int main() {
    int n;
    printf("Enter 3 digit number: ");
    scanf("%d", &n);

    if (isPalindrome(n))
        printf("Palindrome");
    else
        printf("Not Palindrome");

    return 0;
}

int isPalindrome(int n) {   // definition
    int rev = 0, temp = n;

    while (temp > 0) {
        rev = rev * 10 + temp % 10;
        temp /= 10;
    }
    return (rev == n);
}