#include <iostream>
using namespace std;

int main() {
    int number;
    cout << "Enter an integer: ";
    cin >> number;

    int n = number;
    if (n < 0)
        n = -n;

    int sum = 0;
    int product = 1;

    if (n == 0) {
        product = 0;
    }

    while (n > 0) {
        int digit = n % 10;
        sum += digit;
        product *= digit;
        n = n / 10;
    }

    cout << "Sum of digits = " << sum << "\n";
    cout << "Product of digits = " << product;

    return 0;
}
