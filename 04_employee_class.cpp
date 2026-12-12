#include <iostream>
#include <iomanip>
#include <string>
#include <limits>
using namespace std;

class employee {
    int number;
    double compensation;
public:
    void getdata() {
        cout << "Employee number: ";
        cin >> number;
        cout << "Annual compensation: ";
        cin >> compensation;
    }
    void putdata() const {
        cout << "Employee number: " << number
             << ", compensation: " << fixed << setprecision(2)
             << compensation << '\n';
    }
};

int main() {
    employee e[3];
    for (int i = 0; i < 3; ++i) {
        cout << "\nEmployee " << i + 1 << '\n';
        e[i].getdata();
    }
    cout << "\nEmployee details\n";
    for (const auto& emp : e) emp.putdata();
    return 0;
}
