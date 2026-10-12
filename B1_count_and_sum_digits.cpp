// Name: __________  Enrolment No: __________  Question: B1  Date: __________
#include <iostream>
using namespace std;
int main() {
    long long n;
    int count = 0, sum = 0;
    cout << "Enter a positive integer: ";
    cin >> n;
    if (n < 0) { cout << "Enter a positive integer."; return 0; }
    if (n == 0) count = 1;
    while (n > 0) {
        sum += n % 10;
        count++;
        n /= 10;
    }
    cout << "Digits = " << count << ", Sum = " << sum;
    return 0;
}
