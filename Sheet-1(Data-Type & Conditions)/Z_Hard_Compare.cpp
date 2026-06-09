#include <iostream>
#include <algorithm>
#include <cmath>
using namespace std;

int main()
{
    long long A, B, C, D;
    cin >> A >> B >> C >> D;

    double power1 = B * log(A);
    double power2 = D * log(C);

    if (power1 > power2)
    {
        cout <<"YES"<< endl;
    }
    else
    {
        cout <<"NO"<< endl;
    }

    return 0;
}