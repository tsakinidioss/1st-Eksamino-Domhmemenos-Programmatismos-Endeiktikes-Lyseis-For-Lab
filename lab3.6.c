
#include <stdio.h>
#include <math.h>

int main(void)
{
    double grams, cost;
    int destination;
    printf("Weight (g) and destination (0 domestic, 1 international): ");
    if (scanf("%lf%d", &grams, &destination) != 2 || !isfinite(grams) ||
        grams < 0 || (destination != 0 && destination != 1)) {
        puts("Invalid input.");
        return 1;
    }

    if (grams <= 500) {
        cost = (destination == 0) ? 2.0 : 4.8;
    } else if (grams <= 1000) {
        cost = (destination == 0) ? 3.5 : 7.2;
    } else {
        cost = (destination == 0) ? 4.6 : 11.5;
    }
    printf("Postage: %.2f EUR\n", cost);

    return 0;
}
