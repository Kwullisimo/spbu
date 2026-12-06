#include <stdio.h>

double power(double a, int n)
{
    if (n == 0) {return 1.0;}

    double half = power(a, n / 2);
    double square = half * half;

    if (n % 2 == 0) {return square;}

    if (n > 0) {return square * a;}

    return square / a;
}

int main(void)
{
    double a;
    int n;

    if (scanf("%lf %d", &a, &n) != 2) {return 1;}

    printf("%.17g\n", power(a, n));
    return 0;
}