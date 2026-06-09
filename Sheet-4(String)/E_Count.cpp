#include <iostream>
#include <string>
using namespace std;

int main()
{
    string s;
    cin >> s;

    int sum = 0;
    for (int i = 0; i < s.size(); i++)
    {
        sum += s[i] - '0'; // Convert character to integer and add to sum
    }
    cout << sum << endl;
}
