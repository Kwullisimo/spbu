#include <stdio.h>

int min (int a, int b, int c, int d)
{
    int min = 99999999;

    min = (a < min) ? a : min;
    min = (b < min) ? b : min;
    min = (c < min) ? c : min;
    min = (d < min) ? d : min;

    return min;
}

int main(void)
{
    int a = 0;
    int b = 0;
    int c = 0;
    int d = 0;

    scanf("%d %d %d %d", &a, &b, &c, &d);

    printf("minimum - %d", min(a,b,c,d));

    return 0;
}