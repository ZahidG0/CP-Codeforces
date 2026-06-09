#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;

    char s[n + 1];
    for (int i = 0; i < n; i++)
    {
        cin >> s[i];
    }

    int sum = 0;

    for (int i = 0; i < n; i++)
    {
        sum += s[i] - '0';
    }

    cout << sum << endl;

    return 0;
}