#include <iostream>
using namespace std;

int main() {
    int A, B, C;
    cin >> A >> B >> C;

    int a = A, b = B, c = C;

    // sorting
    if (a > b) swap(a, b);
    if (a > c) swap(a, c);
    if (b > c) swap(b, c);

    cout << a << endl;
    cout << b << endl;
    cout << c << endl;

    cout << endl;

    cout << A << endl;
    cout << B << endl;
    cout << C << endl;

    /* if (A <= B && B <= C)
        cout << A << endl << B << endl << C << endl;

    else if (A <= C && C <= B)
        cout << A << endl << C << endl << B << endl;

    else if (B <= A && A <= C)
        cout << B << endl << A << endl << C << endl;

    else if (B <= C && C <= A)
        cout << B << endl << C << endl << A << endl;

    else if (C <= A && A <= B)
        cout << C << endl << A << endl << B << endl;

    else
        cout << C << endl << B << endl << A << endl;

    cout << endl;

    cout << A << endl << B << endl << C << endl; */

    return 0;
}