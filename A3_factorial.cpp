// Name: __________  Enrolment No: __________  Question: A3  Date: __________
#include <iostream>
using namespace std;
int main() {
    int n;
    long long fact = 1; // int is not enough for larger factorial values; long long holds a larger range.
    cout << "Enter n (0 to 20): ";
    cin >> n;
    if (n < 0 || n > 20) { cout << "Invalid input."; return 0; }
    for (int i = 1; i <= n; i++) fact *= i;
    cout << n << "! = " << fact;
    return 0;
}
