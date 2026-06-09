#include <iostream>
#include <cstring>
using namespace std;

int main()
{
    char s1[30], s2[30];
    cin >> s1 >> s2;
    if (strcmp(s1, s2) >= 0)
        cout << s2 << endl;
    else if (strcmp(s2, s1) > 0)
        cout << s1 << endl;
    
    return 0;
}