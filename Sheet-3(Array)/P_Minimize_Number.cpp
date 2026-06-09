#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    int count = 0;
    bool flag = true;
    while (true)
    {
        for (int i = 0; i < n; i++)
        {
            if (arr[i] % 2 == 0)
            {
                arr[i] /= 2;
            }
            else
            {
                flag = false;
                break;
            }
        }
        if (flag)
        {
            count++;
        }
        else
        {
            break;
        }
    }
    cout << count << endl;
    return 0;
}