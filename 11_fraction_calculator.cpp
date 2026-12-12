#include <iostream>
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
        if (den == 0) { cout << "Illegal fraction: division by 0\n"; exit(1); }
        if (den < 0) { num = -num; den = -den; }
        long g = gcd(num, den);
        num /= g; den /= g;
    }
public:
    fraction(long n = 0, long d = 1) : num(n), den(d) { normalize(); }
    void get() {
        char slash;
        cout << "Enter fraction (e.g. 3/5): ";
        cin >> num >> slash >> den;
        normalize();
    }
    void display() const { cout << num << '/' << den; }
    fraction operator+(const fraction& f) const {
        return fraction(num * f.den + f.num * den, den * f.den);
    }
    fraction operator-(const fraction& f) const {
        return fraction(num * f.den - f.num * den, den * f.den);
    }
    fraction operator*(const fraction& f) const {
        return fraction(num * f.num, den * f.den);
    }
    fraction operator/(const fraction& f) const {
        if (f.num == 0) { cout << "Cannot divide by a zero fraction.\n"; exit(1); }
        return fraction(num * f.den, den * f.num);
    }
};

int main() {
    char again = 'y';
    while (again == 'y' || again == 'Y') {
        fraction a, b;
        char op;
        a.get();
        cout << "Operation (+, -, *, /): ";
        cin >> op;
        b.get();
        fraction result;
        switch (op) {
            case '+': result = a + b; break;
            case '-': result = a - b; break;
            case '*': result = a * b; break;
            case '/': result = a / b; break;
            default: cout << "Invalid operation.\n"; continue;
        }
        cout << "Result = ";
        result.display();
        cout << "\nContinue? (y/n): ";
        cin >> again;
    }
    return 0;
}
