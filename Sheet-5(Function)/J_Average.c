#include <stdio.h>

void avg(double arr[], int n)
{
    double sum = 0.0;
    for (int i = 0; i < n; i++)
    {
        sum += arr[i];
    }

    double avg_result = sum / n;

    printf("%.7lf", avg_result);
}

int main()
{
    int n;
    scanf("%d", &n);

    double arr[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%lf", &arr[i]);
    }

    avg(arr, n);
    return 0;
}