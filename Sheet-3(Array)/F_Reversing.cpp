#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;
    int reve_arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> reve_arr[i];
    }
    for (int i = n - 1; i >= 0; i--)
    {
        cout << reve_arr[i] << " ";
    }
    return 0;
}