#include <stdio.h>

int checkEvenOdd(int);   // declaration

int main() {
    int n;
    printf("Enter number: ");
    scanf("%d", &n);

    if (checkEvenOdd(n))
        printf("Even number");
    else
        printf("Odd number");

    return 0;
}

int checkEvenOdd(int n) {   // definition
    return (n % 2 == 0);
}