/* #include <iostream>
using namespace std;
#include <string>

int main()
{
    int a, b;
    cin >> a >> b;

    char s[a + b + 5];
    cin >> s;

    bool flag = true;
    for (int i = 0; i < a + b; i++)
    {
        if (i == a)
        {
            if (s[i] != '-')
            {
                flag = false;
                // cout << "No" << endl;
                // return 0;
            }
        }
        else
        {
            if (s[i] < '0' || s[i] > '9')
            {
                flag = false;
                // cout << "No" << endl;
                // return 0;
            }
        }
    }
    if (flag == true)
    {
        cout << "Yes" << endl;
    }
    else
    {
        cout << "No" << endl;
    }
    // cout << "Yes" << endl;
    return 0;
} */

#include <iostream>
using namespace std;

int main()
{
    int a, b;
    cin >> a >> b;

    string s;
    cin >> s;

    bool flag = true;

    if (s.size() != a + b + 1)
    {
        flag = false;
    }
    else
    {
        for (int i = 0; i < s.size(); i++)
        {
            if (i == a)
            {
                if (s[i] != '-')
                {
                    flag = false;
                }
            }
            else
            {
                if (s[i] < '0' || s[i] > '9')
                {
                    flag = false;
                }
            }
        }
    }

    if (flag)
        cout << "Yes\n";
    else
        cout << "No\n";

    return 0;
}