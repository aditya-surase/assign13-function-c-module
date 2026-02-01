#include <stdio.h>

float totalSalary(float);   // declaration

int main() {
    float basic;
    printf("Enter basic salary: ");
    scanf("%f", &basic);

    printf("Total Salary = %.2f", totalSalary(basic));

    return 0;
}

float totalSalary(float basic) {   // definition
    float da, ta, hra;

    if (basic <= 5000) {
        da = basic * 0.10;
        ta = basic * 0.20;
        hra = basic * 0.25;
    } else {
        da = basic * 0.15;
        ta = basic * 0.25;
        hra = basic * 0.30;
    }
    return basic + da + ta + hra;
}