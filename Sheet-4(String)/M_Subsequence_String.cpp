#include <iostream>
#include <string>
using namespace std;

int main()
{
    string s;
    cin >> s;

    int len = s.length();
    string hello = "hello";

    int j = 0;
    for (int i = 0; i < len && j < 5; i++)
    {
        if (s[i] == hello[j])
        {
            j++;
        }
    }

    if (j == 5)
    {
        cout << "YES" << endl;
    }
    else
    {
        cout << "NO" << endl;
    }
    return 0;
}