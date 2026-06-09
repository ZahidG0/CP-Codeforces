#include <stdio.h>
#include <stdbool.h>

void distint(int arr[], int n)
{
    int dis = 0;
    for (int i = 0; i < n; i++)
    {
        bool is_uniq = true;
        for (int j = i + 1; j < n; j++)
        {
            if (arr[i] == arr[j])
            {
                is_uniq = false;
                break;
            }
        }
        if (is_uniq == true)
        {
            dis++;
        }
    }

    printf("%d", dis);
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

    distint(arr, n);
    return 0;
}