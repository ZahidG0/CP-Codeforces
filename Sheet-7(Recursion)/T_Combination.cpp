/* #include <iostream>
using namespace std;

long long nCr(int n, int r)
{
    // base cases
    if (r == 0 || r == n)
        return 1;

    // recursion
    return nCr(n - 1, r - 1) + nCr(n - 1, r);
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, r;
    cin >> n >> r;

    cout << nCr(n, r) << endl;

    return 0;
} */

/* #include <iostream>
using namespace std;

long long dp[35][35];

long long nCr(int n, int r)
{
    if (r == 0 || r == n)
        return 1;

    if (dp[n][r] != -1)
        return dp[n][r];

    return dp[n][r] = nCr(n - 1, r - 1) + nCr(n - 1, r);
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, r;
    cin >> n >> r;

    // initialize
    for (int i = 0; i <= n; i++)
        for (int j = 0; j <= r; j++)
            dp[i][j] = -1;

    cout << nCr(n, r) << endl;

    return 0;
} */

#include <iostream>
using namespace std;

int NCR(int n, int r) {
    // Base cases
    if (r == 0 || r == n) {
        return 1;
    }
    if (r > n) {
        return 0;
    }
    
    // Recursive case: C(n,r) = C(n-1,r-1) + C(n-1,r)
    return NCR(n - 1, r - 1) + NCR(n - 1, r);
}

int main() {
    int n, r;
    cin >> n >> r;
    
    cout << NCR(n, r) << endl;
    
    return 0;
}