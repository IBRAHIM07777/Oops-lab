#include <iostream>
using namespace std;

int addBonusVal(int m) {
    m += 10;
    return m;
}

void addBonusRef(int &m) {
    m += 10;
}

void addBonusPtr(int *m) {
    if (m != nullptr) *m += 10;
}

int main() {
    int a = 60, b = 60, c = 60;
    int valueResult = addBonusVal(a);
    addBonusRef(b);
    addBonusPtr(&c);

    cout << "Call by value result = " << valueResult
         << ", original = " << a << "\n";
    cout << "Call by reference result = " << b << "\n";
    cout << "Call by pointer result = " << c << "\n";
    return 0;
}
