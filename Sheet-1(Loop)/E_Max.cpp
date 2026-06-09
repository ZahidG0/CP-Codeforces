#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;

    int max = -1e9;
    int x;
    for (int i = 0; i < n; i++)
    {
        cin >> x;
        if (x > max)
            max = x;
    }
    cout << max << endl;
}