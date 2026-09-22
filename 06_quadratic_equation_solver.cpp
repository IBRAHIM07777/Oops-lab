#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double a, b, c;
    cout << "Enter a, b and c: ";
    cin >> a >> b >> c;

    // Conditional operator checks that a is not zero.
    if (a != 0 ? true : false) {
        double d = b * b - 4 * a * c;

        if (d > 0) {
            double root1 = (-b + sqrt(d)) / (2 * a);
            double root2 = (-b - sqrt(d)) / (2 * a);
            cout << "Roots are real and distinct.\n";
            cout << "Root 1 = " << root1 << "\n";
            cout << "Root 2 = " << root2;
        } else if (d == 0) {
            double root = -b / (2 * a);
            cout << "Roots are real and equal.\n";
            cout << "Root = " << root;
        } else {
            double realPart = -b / (2 * a);
            double imaginaryPart = sqrt(-d) / (2 * a);
            cout << "Roots are imaginary (complex).\n";
            cout << "Root 1 = " << realPart << " + "
                 << imaginaryPart << "i\n";
            cout << "Root 2 = " << realPart << " - "
                 << imaginaryPart << "i";
        }
    } else {
        cout << "Invalid equation: coefficient a must not be zero.";
    }

    return 0;
}
