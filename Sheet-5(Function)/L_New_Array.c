#include <stdio.h>

void new_arr(int arr1[], int arr2[], int n)
{
    int arr3[2 * n];

    for (int i = 0; i < n; i++)
    {
        arr3[i] = arr2[i];
    }

    for (int i = 0; i < n; i++)
    {
        arr3[n + i] = arr1[i];
    }

    for (int i = 0; i < 2 * n; i++)
    {
        printf("%d ", arr3[i]);
    }
}

int main()
{
    int n;
    scanf("%d", &n);

    int arr1[n], arr2[n];

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr1[i]);
    }

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr2[i]);
    }

    new_arr(arr1, arr2, n);

    return 0;
}