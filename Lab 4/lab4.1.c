
#include <stdio.h>

int main(void)
{
    int day;
    printf("Give me a number from 1 to 7 : ");
    if (scanf("%d", &day) != 1) {
        return 1;
    }

    if (day == 1) {
        puts("The first day of the week is Monday.");
    } else if (day == 2) {
        puts("The second day of the week is Tuesday.");
    } else if (day == 3) {
        puts("The third day of the week is Wednesday.");
    } else if (day == 4) {
        puts("The fourth day of the week is Thursday.");
    } else if (day == 5) {
        puts("The fifth day of the week is Friday.");
    } else if (day == 6) {
        puts("The sixth day of the week is Saturday.");
    } else if (day == 7) {
        puts("The seventh day of the week is Sunday.");
    } else {
        puts("You gave a wrong number.");
    }

    return 0;
}
