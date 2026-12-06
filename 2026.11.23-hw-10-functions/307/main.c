#include <stdio.h>

double power (double a, int n)
{
    double answer = 1;

    while (n > 0) {answer *= a; --n;}

    return answer; 
}

int main (void)
{
    double a = 0;
    int n = 0;

    scanf("%lf %d", &a, &n);
    printf("a'n = %f", power(a,n));

    return 0;
}