#include <iostream>
using namespace std;

void change(int x) {
    x = x * 2;
    cout << "Inside function: " << x << "\n";
}

int main() {
    int number = 10;
    change(number);
    change(number);
    cout << "Original variable in main: " << number;
    return 0;
}
