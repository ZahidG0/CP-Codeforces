#include <stdio.h>

long long sufixx_sum(int arr[], int indx, int m, long long sum)
{
    if (m == 0)
    {
        return sum;
    }

    sum += arr[indx];

    return sufixx_sum(arr, indx - 1, m - 1, sum);
}

int main()
{
    int n, m;
    scanf("%d %d", &n, &m);

    int arr[n];

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    long long result = sufixx_sum(arr, n - 1, m, 0);

    printf("%lld\n", result);

    return 0;
}