#include <stdio.h>
#include <stdbool.h>

bool prime(int n)
{
    for (size_t i = 2; i * i <= n; i++)
    {
        if (n % i == 0)
        {
            return false;
        }
    }
    return true;
}

int main()
{
    int t;
    scanf("%d", &t);
    while (t--)
    {
        int n;
        scanf("%d", &n);
        if (n == 1)
        {
            printf("NO\n");
        }
        else
        {
            if (prime(n))
            {
                printf("YES\n");
            }
            else
            {
                printf("NO\n");
            }
        }
    }

    return 0;
}