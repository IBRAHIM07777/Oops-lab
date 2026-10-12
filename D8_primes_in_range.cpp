// Name: __________  Enrolment No: __________  Question: D8  Date: __________
#include <iostream>
using namespace std;
int main() {
    int a, b;
    cout << "Enter range: ";
    cin >> a >> b;
    if (a > b) { int temp = a; a = b; b = temp; }
    for (int n = a; n <= b; n++) {
        if (n < 2) continue;
        bool prime = true;
        for (int d = 2; d * d <= n; d++)
            if (n % d == 0) { prime = false; break; }
        if (prime) cout << n << " ";
    }
    return 0;
}
