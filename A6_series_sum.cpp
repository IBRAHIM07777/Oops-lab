// Name: __________  Enrolment No: __________  Question: A6  Date: __________
#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    int n;
    double sum = 0;
    cout << "Enter n: ";
    cin >> n;
    if (n <= 0) { cout << "Enter a positive n."; return 0; }
    for (int i = 1; i <= n; i++) sum += 1.0 / i;
    cout << "S = " << fixed << setprecision(4) << sum;
    return 0;
}
