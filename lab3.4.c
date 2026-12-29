
#include <stdio.h>
#include <math.h>

int main(void)
{
    double a, b, c, average;
    printf("Give two grades (0-100): ");
    if (scanf("%lf%lf", &a, &b) != 2 || !(a >= 0 && a <= 100 && b >= 0 && b <= 100)) {
        puts("Invalid grades.");
        return 1;
    }

    if (fabs(a - b) > 20) {
        printf("Give third grade (0-100): ");
        if (scanf("%lf", &c) != 1 || !(c >= 0 && c <= 100)) {
            puts("Invalid grade.");
            return 1;
        }
        average = (a + b + c) / 3.0;
    } else {
        average = (a + b) / 2.0;
    }
    printf("Final grade: %.2f / 20\n", average / 5.0);

    return 0;
}
