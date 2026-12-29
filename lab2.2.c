
#include <stdio.h>

int main(void)
{
    int N;
    printf("Give number of steps: ");
    if (scanf("%d", &N) != 1 || N < 0) {
        puts("Invalid number of steps.");
        return 1;
    }
    long long total = 80LL * N;
    long long km = total / 100000;
    long long m = (total % 100000) / 100;
    long long cm = total % 100;

    printf("%lld cm\n", total);
    printf("%lldkm, %lldm, %lldcm\n", km, m, cm);

    return 0;
}
