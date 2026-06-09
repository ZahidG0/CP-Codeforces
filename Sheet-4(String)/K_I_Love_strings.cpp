#include <iostream>
#include <string>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        string s1, s2;
        cin >> s1 >> s2;

        int len_s1 = s1.length();
        int len_s2 = s2.length();

        int i;
        for (i = 0; i < len_s1 && i < len_s2; i++)
        {
            cout << s1[i] << s2[i];
        }

        /* while (i < len_s1)
        {
            cout << s1[i];
            i++;
        }
        while (i < len_s2)
        {
            cout << s2[i];
            i++;
        } */

        if (i < len_s1)
        {
            for (; i < len_s1; i++)
            {
                cout << s1[i];
            }
        }
        if (i < len_s2)
        {
            for (; i < len_s2; i++)
            {
                cout << s2[i];
            }
        }
        cout << endl;
    }
    return 0;
}