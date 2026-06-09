#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;

    /* long long a = 0, b = 1, c;
    for (int i = 1; i <= n; i++)
    {
        cout << a << " ";
        c = a + b;
        a = b;
        b = c;
    } */

    long long int fibo[n];
    fibo[0] = 0;
    fibo[1] = 1;
    for (int i = 2; i < n; i++)
    {
        fibo[i] = fibo[i - 1] + fibo[i - 2];
    }

    for (int i = 0; i < n; i++)
    {
        cout << fibo[i] << " ";
    }

    return 0;
}