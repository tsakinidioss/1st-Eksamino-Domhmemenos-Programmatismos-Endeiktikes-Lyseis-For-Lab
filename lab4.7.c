
#include <stdio.h>
#include <math.h>

int main(void)
{
    double posoEisodhmatos, aforologhtoEisodhma;
    double forologhteoEisodhma, forosPouAnalogei;
    int arithmosAkinhtwn;

    printf("Give posoEisodhmatos : ");
    if (scanf("%lf", &posoEisodhmatos) != 1 ||
        !isfinite(posoEisodhmatos) || posoEisodhmatos < 0) {
        puts("Invalid income.");
        return 1;
    }
    printf("Give arithmosAkinhtwn : ");
    if (scanf("%d", &arithmosAkinhtwn) != 1 || arithmosAkinhtwn < 0) {
        puts("Invalid number of properties.");
        return 1;
    }

    switch (arithmosAkinhtwn) {
        case 0: aforologhtoEisodhma = 12000; break;
        case 1: aforologhtoEisodhma = 10000; break;
        case 2: aforologhtoEisodhma = 8000;  break;
        case 3: aforologhtoEisodhma = 5000;  break;
        default: aforologhtoEisodhma = 0;
    }
    printf("aforologhtoEisodhma = %f\n", aforologhtoEisodhma);

    forologhteoEisodhma = posoEisodhmatos - aforologhtoEisodhma;
    if (forologhteoEisodhma < 0) {
        forologhteoEisodhma = 0;
    }
    printf("forologhteoEisodhma = %f\n", forologhteoEisodhma);
    forosPouAnalogei = forologhteoEisodhma * 0.30;
    printf("forosPouAnalogei = %f\n", forosPouAnalogei);

    return 0;
}
