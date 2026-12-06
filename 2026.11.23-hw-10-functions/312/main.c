#include <stdio.h>

static int phi_step(int n, int prev, int curr)
{
    if (n == 1) {return curr;}

    return phi_step(n - 1, curr, prev + curr);
}

int phi(int n)
{
    if (n < 2) {return 1;}

    return phi_step(n, 1, 1);
}

int main(void)
{
    int n;

    if (scanf("%d", &n) != 1) {return 1;}

    printf("%d\n", phi(n));
    return 0;
}