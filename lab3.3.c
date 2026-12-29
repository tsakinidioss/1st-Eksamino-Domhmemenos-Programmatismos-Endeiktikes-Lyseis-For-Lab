
#include <stdio.h>
#include <math.h>

int main(void)
{
    int age;
    double kg, cm;
    printf("Give age varos ypsos se ekatosta : ");
    if (scanf("%d%lf%lf", &age, &kg, &cm) != 3) {
        return 1;
    }
    
    if (age <= 18) {
        puts("Den mporei na ypologistei o Deikths Mazas Somatos dms");
        return 0;
    }
    if (!isfinite(kg) || !isfinite(cm) || kg <= 0 || cm <= 0) {
        puts("Invalid weight or height.");
        return 1;
    }

    double height = cm / 100.0;
    double dms = kg / (height * height);
    printf("Deikths Mazas Somatos = %f\n", dms);
    if (dms < 18.5) {
        puts("Adynato Atomo");
    } else if (dms < 25) {
        puts("Kanoniko Atomo");
    } else if (dms < 30) {
        puts("Vary Atomo");
    } else {
        puts("Ypervaro Atomo");
    }

    return 0;
}
