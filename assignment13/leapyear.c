#include <stdio.h>

int isLeapYear(int);   // declaration

int main() {
    int year;
    printf("Enter year: ");
    scanf("%d", &year);

    if (isLeapYear(year))
        printf("Leap Year");
    else
        printf("Not Leap Year");

    return 0;
}

int isLeapYear(int y) {   // definition
    return (y % 400 == 0 || (y % 4 == 0 && y % 100 != 0));
}