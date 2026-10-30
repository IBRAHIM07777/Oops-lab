#include <iostream>
using namespace std;

bool divide(int a, int b, int *q, int *r) {
    if (b == 0 || q == nullptr || r == nullptr) return false;
    *q = a / b;
    *r = a % b;
    return true;
}

int main() {
    int a, b, q, r;
    cout << "Enter two integers: ";
    cin >> a >> b;
    if (divide(a, b, &q, &r))
        cout << "Quotient = " << q << ", Remainder = " << r;
    else
        cout << "Division failed: zero divisor or null pointer.";
    return 0;
}
