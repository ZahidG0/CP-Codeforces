#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int a, b;
    cin >> a >> b;
    double x = (double)a / b;
    cout << "floor " << a << " / " << b << " = " << (int)floor(x) << endl;
    cout << "ceil " << a << " / " << b << " = " << (int)ceil(x) << endl;
    cout << "round " << a << " / " << b << " = " << (int)round(x) << endl;

    return 0;
}