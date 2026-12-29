
#include <stdio.h>

int main(void)
{
    int age, type, cc;
    double cost;
    printf("Age, vehicle (0 motorcycle, 1 car), engine (cc): ");
    if (scanf("%d%d%d", &age, &type, &cc) != 3 || age < 18 ||
        (type != 0 && type != 1) || cc <= 0) {
        puts("Invalid input.");
        return 1;
    }

    if (type == 0) {
        cost = (cc <= 125) ? 100 : 140;
    } else if (cc <= 1400) {
        cost = 400;
    } else if (cc <= 1800) {
        cost = 500;
    } else {
        cost = 700;
    }
    
    if (age <= 24) {
        cost *= 1.10;
    }
    printf("Annual insurance: %.2f EUR\n", cost);

    return 0;
}
