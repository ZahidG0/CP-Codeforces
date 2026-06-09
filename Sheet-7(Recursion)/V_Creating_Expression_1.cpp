#include <bits/stdc++.h>
using namespace std;

int n, x;
int a[25];

bool solve(int i, long long sum)
{
    if (i == n)
    {
        return (sum == x);
    }

    // try '+' and '-'
    return solve(i + 1, sum + a[i]) ||
           solve(i + 1, sum - a[i]);
}

int main()
{
    cin >> n >> x;

    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    int res = solve(1, a[0]);

    if (res)
        cout << "YES\n";
    else
        cout << "NO\n";

    return 0;
}