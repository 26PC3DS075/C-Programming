#include <stdio.h>

int main()
{
    int n, i;
    int a[100];

    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    int smallest = a[0];

    for (i = 1; i < n; i++)
    {
        if (a[i] < smallest)
        {
            smallest = a[i];
        }
    }

    printf("%d", smallest);

    return 0;
}
