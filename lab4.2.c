
#include <stdio.h>

int main(void)
{
    int x;
    printf("Dose enan akeraio MH ARNHTIKO arithmo gia to x : ");
    if (scanf("%d", &x) != 1 || x < 0) {
        puts("Invalid input.");
        return 1;
    }

    switch (x) {
        case 0:
            puts("x = 0");
            break;
        case 1:
        case 3:
        case 5:
            puts("x = perittos");
            break;
        case 2:
        case 4:
            puts("x = artios");
            break;
        default:
            puts("x > 5");
    }

    return 0;
}
