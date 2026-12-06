#include <stdio.h>

bool Election(bool x, bool y, bool z)
{
    if ((x && y) || (x && z) || (y && z)) {return 1;}
    return 0;
}

int main (void)
{
    int x = 0;
    int y = 0;
    int z = 0;

    if (scanf("%d %d %d", &x, &y, &z) != 3) {return 1;}

    printf("%d", Election(x,y,z));

    return 0;
}