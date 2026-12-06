#include <stdio.h>

bool Xor (bool x, bool y)
{
    return x != y;
}

int main(void)
{
    int x = 0;
    int y = 0;

   if (scanf("%d %d", &x, &y) != 2) {return 1;};

    printf("%d", Xor(x, y));

    return 0;
}