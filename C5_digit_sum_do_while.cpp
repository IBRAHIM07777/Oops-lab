// Name: __________  Enrolment No: __________  Question: C5  Date: __________
#include <iostream>
using namespace std;
int main() {
    long long n;
    int sum = 0;
    cout << "Enter a non-negative integer: ";
    cin >> n;
    if (n < 0) { cout << "Enter a non-negative integer."; return 0; }
    long long temp = n;
    do {
        sum += temp % 10;
        temp /= 10;
    } while (temp > 0);
    // For input 0, do-while executes once and correctly gives digit sum 0.
    // A while (temp > 0) version would execute zero times; it also gives sum 0 here.
    cout << "Digit sum = " << sum;
    return 0;
}
