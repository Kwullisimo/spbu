#include <stdio.h>

double fast_power(double a, unsigned int n)
{
    if (n == 0) {return 1.0;}

    double half = fast_power(a, n / 2);
    double square = half * half;

    if (n % 2 != 0) {return square * a;}
       
    return square;
}

int main(void)
{
    double a;
    unsigned int n;

    if (scanf("%lf %u", &a, &n) != 2) {return 1;}

    printf("%.17g\n", fast_power(a, n));
    return 0;
}