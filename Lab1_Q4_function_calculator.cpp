#include <iostream>
using namespace std;

// Function prototypes
double add(double a, double b);
double subtract(double a, double b);
double multiply(double a, double b);
bool divide(double a, double b, double &result);

int main() {
    double a, b, result;
    int choice;
    cout << "1.Add  2.Subtract  3.Multiply  4.Divide\n";
    cout << "Enter choice: ";
    cin >> choice;
    cout << "Enter two numbers: ";
    cin >> a >> b;

    switch (choice) {
        case 1: cout << "Result = " << add(a, b); break;
        case 2: cout << "Result = " << subtract(a, b); break;
        case 3: cout << "Result = " << multiply(a, b); break;
        case 4:
            if (divide(a, b, result)) cout << "Result = " << result;
            else cout << "Cannot divide by zero.";
            break;
        default: cout << "Invalid choice.";
    }
    return 0;
}

double add(double a, double b) { return a + b; }
double subtract(double a, double b) { return a - b; }
double multiply(double a, double b) { return a * b; }
bool divide(double a, double b, double &result) {
    if (b == 0) return false;
    result = a / b;
    return true;
}
