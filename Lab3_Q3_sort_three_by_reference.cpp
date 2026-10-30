#include <iostream>
using namespace std;

void sort3(int &a, int &b, int &c) {
    if (a > b) { int t = a; a = b; b = t; }
    if (a > c) { int t = a; a = c; c = t; }
    if (b > c) { int t = b; b = c; c = t; }
}

int main() {
    int a, b, c;
    cout << "Enter three numbers: ";
    cin >> a >> b >> c;
    sort3(a, b, c);
    cout << "Ascending order: " << a << " " << b << " " << c;
    return 0;
}
