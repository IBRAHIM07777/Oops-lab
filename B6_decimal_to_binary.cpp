// Name: __________  Enrolment No: __________  Question: B6  Date: __________
#include <iostream>
#include <string>
using namespace std;
int main() {
    unsigned int n;
    string binary = "";
    cout << "Enter a non-negative integer: ";
    cin >> n;
    if (n == 0) binary = "0";
    while (n > 0) {
        binary = char('0' + n % 2) + binary;
        n /= 2;
    }
    cout << binary;
    return 0;
}
