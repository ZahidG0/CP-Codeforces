#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;

    int stars = 1;
    int spaces = n - 1;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= spaces; j++)
        {
            cout << " ";
        }
        for (int k = 1; k <= stars; k++)
        {
            cout << "*";
        }
        cout << endl;
        stars += 2;
        spaces--;
    }

    stars = n * 2 - 1;
    spaces = 0;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= spaces; j++)
        {
            cout << " ";
        }
        for (int k = 1; k <= stars; k++)
        {
            cout << "*";
        }
        cout << endl;
        stars -= 2;
        spaces++;
    }
}
