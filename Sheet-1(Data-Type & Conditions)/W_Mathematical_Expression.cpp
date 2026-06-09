#include<iostream>
using namespace std;

int main() {
    int a, b, c;
    char s, q;
    cin >> a >> s >> b >> q >> c;

    /* if (s == '+' && q == '=') {
        if (a + b == c) {
            cout << "Yes" << endl;
        } else {
            int ans = a + b;
            cout << ans << endl;
        }
    } else if (s == '-' && q == '=') {
        if (a - b == c) {
            cout << "Yes" << endl;
        } else {
            int ans = a - b;
            cout << ans << endl;
        }
    } else if (s == '*' && q == '=') {
        if (a * b == c) {
            cout << "Yes" << endl;
        } else {
            int ans = a * b;
            cout << ans << endl;
        }
    } */ 
    int ans;
    if (s == '+' && q == '=')
    {
        ans = a + b;
    }
    else if (s == '-' && q == '=')
    {
        ans = a - b;
    }
    else if (s == '*' && q == '=')
    {
        ans = a * b;
    }

    if (ans == c)
    {
        cout << "Yes" << endl;
    }
    else
    {
        cout << ans << endl;
    }
    

    return 0;
}