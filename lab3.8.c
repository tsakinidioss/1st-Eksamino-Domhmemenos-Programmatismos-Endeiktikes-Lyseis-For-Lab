
#include <stdio.h>
#include <math.h>

int main(void)
{
    double kwh, cost;
    const double fixedFee = 15.0;
    printf("Consumption (kWh): ");
    if (scanf("%lf", &kwh) != 1 || !isfinite(kwh) || kwh < 0) {
        puts("Invalid consumption.");
        return 1;
    }

    if (kwh <= 200) {
        cost = kwh * 0.20;
    } else if (kwh <= 1000) {
        cost = 200 * 0.20 + (kwh - 200) * 0.35;
    } else {
        cost = 200 * 0.20 + 800 * 0.35 + (kwh - 1000) * 0.50;
    }
    printf("Energy: %.2f EUR\n", cost);
    printf("Total: %.2f EUR\n", cost + fixedFee);

    return 0;
}
