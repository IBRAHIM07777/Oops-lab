#include <iostream>
using namespace std;

int main() {
    double a, b, result;
    char op;

    cout << "Enter first number: ";
    cin >> a;
    cout << "Enter operator (+, -, *, /, %): ";
    cin >> op;
    cout << "Enter second number: ";
    cin >> b;

    bool valid = (op == '+' || op == '-' || op == '*' ||
                  op == '/' || op == '%');

    if (!valid) {
        cout << "Error: Invalid operator.";
    } else if ((op == '/' || op == '%') && b == 0) {
        cout << "Error: Division by zero is not allowed.";
    } else {
        // Conditional operator is used to select the operation.
        result = (op == '+') ? a + b :
                 (op == '-') ? a - b :
                 (op == '*') ? a * b :
                 (op == '/') ? a / b :
                               (int)a % (int)b;
        cout << "Result = " << result;
    }

    return 0;
}
