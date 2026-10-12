// Name: __________  Enrolment No: __________  Question: B3  Date: __________
#include <iostream>
using namespace std;
int main() {
    long long n, temp, reverse = 0;
    cout << "Enter an integer: ";
    cin >> n;
    if (n < 0) { cout << "Not a palindrome"; return 0; }
    temp = n;
    while (temp > 0) {
        reverse = reverse * 10 + temp % 10;
        temp /= 10;
    }
    if (n == reverse) cout << "Palindrome";
    else cout << "Not a palindrome";
    return 0;
}
