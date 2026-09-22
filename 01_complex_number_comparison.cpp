#include <iostream>
using namespace std;

int main() {
    double r1, i1, r2, i2;

    cout << "Enter real and imaginary parts of first complex number: ";
    cin >> r1 >> i1;
    cout << "Enter real and imaginary parts of second complex number: ";
    cin >> r2 >> i2;

    // Compare squared magnitudes: r*r + i*i
    double m1 = r1 * r1 + i1 * i1;
    double m2 = r2 * r2 + i2 * i2;

    if (m1 > m2)
        cout << "First complex number has higher magnitude.";
    else if (m2 > m1)
        cout << "Second complex number has higher magnitude.";
    else
        cout << "Equal";

    return 0;
}
