#include <stdio.h>

int binomial(int n, int k)
{
    if (k < 0 || k > n) {return 0;}

    if (k == 0 || k == n) {return 1;}

    return binomial(n - 1, k - 1) + binomial(n - 1, k);
}

int main(void)
{
    int n, k;

    if (scanf("%d %d", &n, &k) != 2) {return 1;}

    printf("%d\n", binomial(n, k));
    return 0;
}