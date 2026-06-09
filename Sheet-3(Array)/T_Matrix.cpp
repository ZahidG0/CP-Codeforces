#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int n;
    cin >> n;
    int a[n][n];
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> a[i][j];
        }
    }

    int principal_diagonal_sum = 0;
    int secondary_diagonal_sum = 0;

    for (int i = 0; i < n; i++)
    {
        /* principal_diagonal_sum += a[i][i];
        secondary_diagonal_sum += a[i][n - 1 - i]; */

        for (int j = 0; j < n; j++)
        {
            if (i == j)
            {
                principal_diagonal_sum += a[i][j];
            }
            if (i + j == n - 1)
            {
                secondary_diagonal_sum += a[i][j];
            }
        }
    }

    int difference = abs(principal_diagonal_sum - secondary_diagonal_sum);
    cout << difference << endl;

    return 0;
}