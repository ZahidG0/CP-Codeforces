/* #include <stdio.h>

int fibbonacci(int n, int a, int b)
{
    // base case
    if (n == 1)
        return a;

    if (n == 2)
        return b;

    return fibbonacci(n - 1, b, a + b);
}

int main()
{
    int n;
    scanf("%d", &n);

    printf("%d\n", fibbonacci(n, 0, 1));

    return 0;
} */

#include <stdio.h>

int fib(int n)
{
    if(n == 1)
    {
        return 0;
    }

    if(n == 2)
    {
        return 1;
    }

    return fib(n - 1) + fib(n - 2);
}

int main()
{
    int n;
    scanf("%d", &n);

    int res = fib(n);
    printf("%d\n", res);
    return 0;
}