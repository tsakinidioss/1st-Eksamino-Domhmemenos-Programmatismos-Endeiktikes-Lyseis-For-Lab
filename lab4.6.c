
#include <stdio.h>

int main(void)
{
    int month;
    printf("Dose mhna : ");
    if (scanf("%d", &month) != 1) {
        puts("Mh apodektos mhnas");
        return 1;
    }

    if (month >= 3 && month <= 11) {
        if (month <= 5) {
            puts("Anoiksh");
        } else if (month <= 8) {
            puts("Kalokairi");
        } else {
            puts("Fthinopwro");
        }
    } else if (month < 1 || month > 12) {
        puts("Mh apodektos mhnas");
    } else {
        puts("Xeimwnas");
    }

    return 0;
}
