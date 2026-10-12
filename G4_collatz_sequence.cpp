// Name: __________  Enrolment No: __________  Question: G4  Date: __________
#include <iostream>
using namespace std;
int main() {
    long long n;
    int steps = 0;
    cout << "Enter a positive integer: ";
    cin >> n;
    if (n <= 0) { cout << "Enter a positive integer."; return 0; }
    while (n != 1) {
        cout << n << " ";
        if (n % 2 == 0) n /= 2;
        else n = 3 * n + 1;
        steps++;
    }
    cout << "1\n(" << steps << " steps)";
    return 0;
}
