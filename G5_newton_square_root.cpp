// Name: __________  Enrolment No: __________  Question: G5  Date: __________
#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
int main() {
    double x;
    cout << "Enter x (> 0): ";
    cin >> x;
    if (x <= 0) { cout << "Enter a number greater than zero."; return 0; }
    double guess = x, previous;
    int iterations = 0;
    do {
        previous = guess;
        guess = (guess + x / guess) / 2.0;
        iterations++;
    } while (fabs(guess - previous) >= 0.00001);
    cout << fixed << setprecision(5);
    cout << "Newton: " << guess << "\n";
    cout << "Library sqrt: " << sqrt(x) << "\n";
    cout << "Iterations: " << iterations;
    return 0;
}
