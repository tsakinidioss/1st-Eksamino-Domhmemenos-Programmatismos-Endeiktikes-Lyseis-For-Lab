
#include <stdio.h>

int main(void)
{
    double dsum, dmo;
    short s1 = 6, s2 = 5, ssum;
    ssum = s1 + s2;
    dmo = (double)ssum / 2;
    printf("short s1 = %hd, s2 = %hd, ssum = %hd, dmo = %f\n", s1, s2, ssum, dmo);
    dsum = s1 + s2;
    dmo = dsum / 2;
    printf("short s1 = %hd, s2 = %hd, dsum = %f, dmo = %f\n", s1, s2, dsum, dmo);

    int i1 = 6, i2 = 5, isum;
    isum = i1 + i2;
    dmo = (double)isum / 2;
    printf("int i1 = %d, i2 = %d, isum = %d, dmo = %f\n", i1, i2, isum, dmo);
    dsum = i1 + i2;
    dmo = dsum / 2;
    printf("int i1 = %d, i2 = %d, dsum = %f, dmo = %f\n", i1, i2, dsum, dmo);

    long l1 = 6, l2 = 5, lsum;
    lsum = l1 + l2;
    dmo = (double)lsum / 2;
    printf("long l1 = %ld, l2 = %ld, lsum = %ld, dmo = %f\n", l1, l2, lsum, dmo);
    dsum = l1 + l2;
    dmo = dsum / 2;
    printf("long l1 = %ld, l2 = %ld, dsum = %f, dmo = %f\n", l1, l2, dsum, dmo);

    float f1 = 6, f2 = 5, fsum;
    fsum = f1 + f2;
    dmo = fsum / 2;
    printf("float f1 = %f, f2 = %f, fsum = %f, dmo = %f\n", f1, f2, fsum, dmo);
    dsum = f1 + f2;
    dmo = dsum / 2;
    printf("float f1 = %f, f2 = %f, dsum = %f, dmo = %f\n", f1, f2, dsum, dmo);

    double d1 = 6, d2 = 5;
    dsum = d1 + d2;
    dmo = dsum / 2;
    printf("double d1 = %f, d2 = %f, dsum = %f, dmo = %f\n", d1, d2, dsum, dmo);

    return 0;
}
