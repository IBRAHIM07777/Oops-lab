#include <iostream>
#include <cstdlib>
using namespace std;

class fraction {
    long numerator, denominator;
    void normalize() {
        if (denominator == 0) { cout << "Error: denominator cannot be zero.\n"; exit(1); }
        if (denominator < 0) { numerator = -numerator; denominator = -denominator; }
    }
public:
    fraction(long n = 0, long d = 1) : numerator(n), denominator(d) { normalize(); }
    void getFraction() {
        char slash;
        cout << "Enter fraction (e.g. 3/5): ";
        cin >> numerator >> slash >> denominator;
        normalize();
    }
    void display() const { cout << numerator << '/' << denominator; }
    fraction add(const fraction& f) const {
        return fraction(numerator * f.denominator + f.numerator * denominator,
                        denominator * f.denominator);
    }
};

int main() {
    char again = 'y';
    while (again == 'y' || again == 'Y') {
        fraction a, b;
        a.getFraction();
        b.getFraction();
        fraction sum = a.add(b);
        cout << "Sum = ";
        sum.display();
        cout << "\nContinue? (y/n): ";
        cin >> again;
    }
    return 0;
}
