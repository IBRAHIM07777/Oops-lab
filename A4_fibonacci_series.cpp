// Name: __________  Enrolment No: __________  Question: A4  Date: __________
#include <iostream>
using namespace std;
int main() {
    int n;
    long long a = 0, b = 1;
    cout << "Enter number of terms: ";
    cin >> n;
    if (n < 0 || n > 90) { cout << "Enter a value from 0 to 90."; return 0; }
    for (int i = 1; i <= n; i++) {
        cout << a << " ";
        long long next = a + b;
        a = b;
        b = next;
    }
    return 0;
}
