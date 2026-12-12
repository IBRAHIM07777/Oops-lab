#include <iostream>
#include <vector>
#include <cstdlib>
using namespace std;

long gcd(long a, long b) {
    a = labs(a); b = labs(b);
    while (b != 0) { long r = a % b; a = b; b = r; }
    return a == 0 ? 1 : a;
}

class fraction {
    long num, den;
    void normalize() {
        if (den == 0) { cout << "Denominator cannot be zero.\n"; exit(1); }
        if (den < 0) { num = -num; den = -den; }
        long g = gcd(num, den);
        num /= g; den /= g;
    }
public:
    fraction(long n = 0, long d = 1) : num(n), den(d) { normalize(); }
    void display() const { cout << num << '/' << den; }
    fraction operator*(const fraction& f) const {
        return fraction(num * f.num, den * f.den);
    }
};

int main() {
    int denominator;
    cout << "Enter denominator (at least 2): ";
    cin >> denominator;
    if (denominator < 2) {
        cout << "Please enter a denominator of 2 or more.\n";
        return 1;
    }

    vector<fraction> values;
    for (int n = 1; n < denominator; ++n)
        values.emplace_back(n, denominator);

    cout << "\nMultiplication table:\n    ";
    for (const auto& f : values) { f.display(); cout << "  "; }
    cout << '\n';
    for (const auto& row : values) {
        row.display(); cout << "  ";
        for (const auto& col : values) {
            fraction product = row * col;
            product.display(); cout << "  ";
        }
        cout << '\n';
    }
    return 0;
}
