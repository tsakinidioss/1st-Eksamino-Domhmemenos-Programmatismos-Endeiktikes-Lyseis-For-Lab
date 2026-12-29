
#include <stdio.h>

int main(void)
{
    int month;
    printf("Dose mhna : ");
    if (scanf("%d", &month) != 1) {
        puts("Mh apodektos mhnas");
        return 1;
    }
    if (month < 6) {
        if (month < 3) {
            if (month < 1) {
                puts("Mh apodektos mhnas");
            } else {
                puts("Xeimwnas");
            }
        } else {
            puts("Anoiksh");
        }
    } else if (month < 12) {
        if (month < 9) {
            puts("Kalokairi");
        } else {
            puts("Fthinopwro");
        }
    } else if (month == 12) {
        puts("Xeimwnas");
    } else {
        puts("Mh apodektos mhnas");
    }

    return 0;
}
