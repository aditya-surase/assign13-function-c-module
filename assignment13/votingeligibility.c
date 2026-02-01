#include <stdio.h>

int isEligible(int);   // declaration

int main() {
    int age;
    printf("Enter age: ");
    scanf("%d", &age);

    if (isEligible(age))
        printf("Eligible to vote");
    else
        printf("Not eligible to vote");

    return 0;
}

int isEligible(int age) {   // definition
    return (age >= 18);
}