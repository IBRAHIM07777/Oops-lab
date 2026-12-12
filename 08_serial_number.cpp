#include <iostream>
using namespace std;

class serial {
    int serialNumber;
    static int count;
public:
    serial() : serialNumber(++count) {}
    int getSerialNumber() const { return serialNumber; }
};
int serial::count = 0;

int main() {
    serial a, b, c;
    cout << "Object 1 serial number: " << a.getSerialNumber() << '\n';
    cout << "Object 2 serial number: " << b.getSerialNumber() << '\n';
    cout << "Object 3 serial number: " << c.getSerialNumber() << '\n';
    return 0;
}
