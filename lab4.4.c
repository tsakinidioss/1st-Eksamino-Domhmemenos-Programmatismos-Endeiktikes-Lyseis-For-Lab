
#include <stdio.h>

int main(void)
{
    int month;
    printf("Dose mhna : ");
    if (scanf("%d", &month) != 1) {
        puts("Mh apodektos mhnas");
        return 1;
    }

    switch (month) {
        case 12:
        case 1:
        case 2:
            puts("Xeimwnas");
            break;
        case 3:
        case 4:
        case 5:
            puts("Anoiksh");
            break;
        case 6:
        case 7:
        case 8:
            puts("Kalokairi");
            break;
        case 9:
        case 10:
        case 11:
            puts("Fthinopwro");
            break;
        default:
            puts("Mh apodektos mhnas");
    }

    return 0;
}
