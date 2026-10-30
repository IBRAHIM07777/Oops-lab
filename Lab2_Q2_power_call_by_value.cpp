#include <iostream>
using namespace std;

int power(int base, int exp) {
    int result = 1;
    while (exp > 0) {
        result *= base;
        exp--;
    }
    return result;
}

int main() {
    int base, exp;
    cout << "Enter base and exponent: ";
    cin >> base >> exp;
    cout << "Exponent before call = " << exp << "\n";
    cout << "Power = " << power(base, exp) << "\n";
    cout << "Exponent after call = " << exp;
    return 0;
}
