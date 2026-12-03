#include <stdio.h>

int main()
{
    int a, b, x, y, gcd, remainder, lcm;

    scanf("%d %d", &a, &b);

    x = a;
    y = b;

    while (y != 0)
    {
        remainder = x % y;
        x = y;
        y = remainder;
    }

    gcd = x;

    if (a == 0 || b == 0)
    {
        lcm = 0;
    }
    else
    {
        lcm = (a / gcd) * b;
    }

    printf("%d", lcm);

    return 0;
}
