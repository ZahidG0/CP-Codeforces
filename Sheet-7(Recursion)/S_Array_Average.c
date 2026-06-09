#include <stdio.h>

double avg(int arr[], int n, int i, long long sum)
{
    if (i == n)
    {
        return (double)sum / n;
    }

    return avg(arr, n, i + 1, sum + arr[i]);
}

int main()
{
    int n;
    scanf("%d", &n);

    int arr[n];

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    double res = avg(arr, n, 0, 0);

    printf("%.6f\n", res);

    return 0;
}