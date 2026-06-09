#include <stdio.h>

void sequence(int n, int count)
{
    count++;
    if (n == 1)
    {
        printf("%d ", count);
        return;
    }

    if (n % 2 == 0)
        sequence(n / 2, count);
    else
        sequence(3 * n + 1, count);
}

int main()
{
    int n;
    scanf("%d", &n);

    sequence(n, 0);
    return 0;
}