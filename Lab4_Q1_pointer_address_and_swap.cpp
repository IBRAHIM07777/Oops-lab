#include <iostream>
using namespace std;

void showAddress(int *p) {
    cout << "Inside function - value: " << *p << "\n";
    cout << "Inside function - address: " << p << "\n";
}

void swapByPtr(int *a, int *b) {
    if (a == nullptr || b == nullptr) return;
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int x = 25, a = 10, b = 20;
    cout << "In main - value: " << x << "\n";
    cout << "In main - address: " << &x << "\n";
    showAddress(&x);
    swapByPtr(&a, &b);
    cout << "After pointer swap: " << a << " " << b;
    return 0;
}
