// Name: __________  Enrolment No: __________  Question: E4  Date: __________
#include <iostream>
using namespace std;
int main() {
    int n;
    while (true) {
        cout << "Enter a number (0 to exit): ";
        cin >> n;
        if (n == 0) break;
        cout << "Square = " << n * n << "\n";
    }
    // It is not truly infinite because break exits when the user enters 0.
    return 0;
}
