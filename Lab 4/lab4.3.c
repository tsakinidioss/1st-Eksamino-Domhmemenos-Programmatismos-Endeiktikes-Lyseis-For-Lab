
#include <stdio.h>

int main(void)
{
    char praksh;
    int a, b;
    printf("Dose praksh : ");
    if (scanf(" %c", &praksh) != 1) {
        return 1;
    }
    printf("Dose 2 integers a, b : ");
    if (scanf("%d%d", &a, &b) != 2) {
        return 1;
    }

    switch (praksh) {
        case '+':
            printf("a + b = %lld\n", (long long)a + b);
            break;
        case '-':
            printf("a - b = %lld\n", (long long)a - b);
            break;
        case '*':
            printf("a * b = %lld\n", (long long)a * b);
            break;
        case '/':
            if (b == 0) {
                puts("Diairesh me mhden");
            } else {
                printf("a / b = %.12g\n", (double)a / b);
            }
            break;
        default:
            puts("Mh apodekth praksh");
    }

    return 0;
}
