// Name: __________  Enrolment No: __________  Question: B2  Date: __________
#include <iostream>
using namespace std;
int main() {
    long long n, temp, reverse = 0;
    cout << "Enter an integer: ";
    cin >> n;
    temp = (n < 0) ? -n : n;
    while (temp > 0) {
        reverse = reverse * 10 + temp % 10;
        temp /= 10;
    }
    if (n < 0) reverse = -reverse;
    cout << "Reversed = " << reverse;
    return 0;
}
