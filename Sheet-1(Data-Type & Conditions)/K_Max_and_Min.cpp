#include <iostream>
using namespace std;

int main() {
    int A, B, C;
    cin >> A >> B >> C;

    int mx, mn;

    // maximum
    if (A >= B && A >= C) {
        mx = A;
    } else if (B >= A && B >= C) {
        mx = B;
    } else {
        mx = C;
    }

    // minimum
    if (A <= B && A <= C) {
        mn = A;
    } else if (B <= A && B <= C) {
        mn = B;
    } else {
        mn = C;
    }

    cout << mn << " " << mx << endl;

    return 0;
}