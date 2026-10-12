// Name: __________  Enrolment No: __________  Question: B4  Date: __________
#include <iostream>
using namespace std;
int main() {
    int n, temp, sum = 0;
    cout << "Enter a 3-digit number: ";
    cin >> n;
    if (n < 100 || n > 999) { cout << "Please enter a 3-digit positive number."; return 0; }
    temp = n;
    while (temp > 0) {
        int digit = temp % 10;
        sum += digit * digit * digit;
        temp /= 10;
    }
    if (sum == n) cout << "Armstrong";
    else cout << "Not Armstrong";
    return 0;
}
