#include <iostream>
using namespace std;

int main() {
    long long N;
    cin >> N;
    if (N <= 0) {
        cout << "Invalid input" << endl;
        return 1;
    }
    long long sum = N * (N + 1) / 2;
    cout << sum << endl;

    return 0;
}