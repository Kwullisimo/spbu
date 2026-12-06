#include <stdio.h>
#include <stdbool.h>

bool is_prime(unsigned int n)
{
    for (int i = 2; i <= n / i; ++i)
    {
        if (n % i == 0) {return false;}
    }

    return true;
}

int main (void)
{
    unsigned int n = 0;

    if (scanf("%u", &n) != 1) {return 1;}

    if (is_prime(n)) {printf("prime");}
    else {printf("composite");}

    return 0;
}