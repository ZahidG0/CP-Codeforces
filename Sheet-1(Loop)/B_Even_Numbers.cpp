/* #include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;
    for (int i = 2; i <= n; i++)
    {
        if (i % 2 == 0)
        {
            cout << i << endl;
        }
    }

    if(n < 2)
    {
        cout << -1 << endl;
    }
    return 0;
} */

// This code from chatGPT

#include <iostream>
using namespace std;

int main() {
    int N;
    cin >> N;

    bool found = false;

    for (int i = 2; i <= N; i += 2) {
        cout << i << endl;
        found = true;
    }

    if (!found) {
        cout << -1 << endl;
    }

    return 0;
}