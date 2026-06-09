#include <stdio.h>

void binary_representation(int n)
{
    if (n == 0)
    {
        return;
    }

    binary_representation(n / 2);
    int rem = n % 2;
    putchar(rem + '0');
}

int main()
{
    int t;
    scanf("%d", &t);

    while (t--)
    {
        int n;
        scanf("%d", &n);

        if (n == 0)
        {
            printf("0");
        }
        else
        {
            binary_representation(n);
        }

        printf("\n");
    }

    return 0;
}