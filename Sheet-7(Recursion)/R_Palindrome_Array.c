#include <stdio.h>

void palindrom(int arr[], int n, int i, int j)
{
    if (i >= j)
    {
        printf("YES\n");
        return;
    }

    if (arr[i] != arr[j])
    {
        printf("NO\n");
        return;
    }

    palindrom(arr, n, i + 1, j - 1);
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

    palindrom(arr, n, 0, n - 1);

    return 0;
}