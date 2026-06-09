#include <iostream>
using namespace std;

int main() {
    int age_in_years;
    cin >> age_in_years;

    int years = age_in_years / 365;
    int remaining_days = age_in_years % 365;

    int months = remaining_days / 30;
    int days = remaining_days % 30;

    cout << years << " years" << endl;
    cout << months << " months" << endl;
    cout << days << " days" << endl;

    return 0;
}