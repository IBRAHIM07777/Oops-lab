#include <iostream>
#include <iomanip>
using namespace std;

void circleMeasures(double r, double &area, double &circumference) {
    const double PI = 3.141592653589793;
    area = PI * r * r;
    circumference = 2 * PI * r;
}

int main() {
    double r, area, circumference;
    cout << "Enter radius: ";
    cin >> r;
    if (r < 0) { cout << "Radius cannot be negative."; return 0; }
    circleMeasures(r, area, circumference);
    cout << fixed << setprecision(2);
    cout << "Area = " << area << "\n";
    cout << "Circumference = " << circumference;
    return 0;
}
