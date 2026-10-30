#include <iostream>
using namespace std;

void swapByValue(int a, int b) {
    int temp = a;
    a = b;
    b = temp;
    cout << "Inside function: a = " << a << ", b = " << b << "\n";
}

int main() {
    int a = 10, b = 20;
    cout << "Before call: a = " << a << ", b = " << b << "\n";
    swapByValue(a, b);
    cout << "In main after call: a = " << a << ", b = " << b;
    return 0;
}
