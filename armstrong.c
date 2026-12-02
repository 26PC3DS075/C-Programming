#include <stdio.h>

int main()
{
    int n, original, remainder;
    int sum = 0, digits = 0;
    int temp, power, i;

    scanf("%d", &n);

    original = n;
    temp = n;

    while (temp > 0)
    {
        digits++;
        temp = temp / 10;
    }

    temp = n;

    while (temp > 0)
    {
        remainder = temp % 10;

        power = 1;

        for (i = 1; i <= digits; i++)
        {
            power = power * remainder;
        }

        sum = sum + power;

        temp = temp / 10;
    }

    if (sum == original)
    {
        printf("Armstrong Number");
    }
    else
    {
        printf("Not an Armstrong Number");
    }

    return 0;
}
