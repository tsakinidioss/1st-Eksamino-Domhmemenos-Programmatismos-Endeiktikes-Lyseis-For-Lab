
#include <stdio.h>
#include <math.h>

int main(void)
{
    double salary, unicefRate, sosRate;
    printf("Give salary (EUR): ");
    if (scanf("%lf", &salary) != 1 || !isfinite(salary) || salary < 0) {
        puts("Invalid salary.");
        return 1;
    }

    if (salary <= 800) {
        unicefRate = 0.04;
        sosRate = 0.05;
    } else if (salary <= 1200) {
        unicefRate = 0.06;
        sosRate = 0.075;
    } else if (salary <= 2000) {
        unicefRate = 0.08;
        sosRate = 0.095;
    } else {
        unicefRate = 0.11;
        sosRate = 0.12;
    }
    double unicef = salary * unicefRate;
    double sos = salary * sosRate;
    printf("UNICEF: %.2f EUR\nSOS: %.2f EUR\n", unicef, sos);
    printf("Net salary: %.2f EUR\n", salary - unicef - sos);

    return 0;
}
