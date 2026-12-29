
#include <stdio.h>

int main(void)
{
    int a, b, c;
    printf("Give three numbers a, b and c : ");
    if (scanf("%d%d%d", &a, &b, &c) != 3) {
        puts("Invalid input.");
        return 1;
    }
    printf("&& - ");
    if (a >= b && a >= c) {
        if (b >= c) {
            printf("Descending order a = %d, b = %d, c = %d\n", a, b, c);
        } else {
            printf("Descending order a = %d, c = %d, b = %d\n", a, c, b);
        }
    } else if (b >= a && b >= c) {
        if (a >= c) {
            printf("Descending order b = %d, a = %d, c = %d\n", b, a, c);
        } else {
            printf("Descending order b = %d, c = %d, a = %d\n", b, c, a);
        }
    } else {
        if (a >= b) {
            printf("Descending order c = %d, a = %d, b = %d\n", c, a, b);
        } else {
            printf("Descending order c = %d, b = %d, a = %d\n", c, b, a);
        }
    }

    return 0;
}
