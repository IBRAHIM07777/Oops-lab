#include <iostream>
using namespace std;

class Int {
    int value;
public:
    Int() : value(0) {}
    Int(int v) : value(v) {}
    void display() const { cout << value; }
    void add(const Int& a, const Int& b) { value = a.value + b.value; }
};

int main() {
    Int first;                 // uninitialized by the user; constructor sets it to 0
    Int second(10), third(20);
    first.add(second, third);
    cout << "Sum: ";
    first.display();
    cout << '\n';
    return 0;
}
