// Name: __________  Enrolment No: __________  Question: G2  Date: __________
// Nested loops print rows; each value is computed from the previous value.
#include <iostream>
using namespace std;
int main() {
    int n;
    cout << "Enter number of rows: ";
    cin >> n;
    for (int r = 0; r < n; r++) {
        for (int s = 0; s < n - r - 1; s++) cout << " ";
        long long value = 1;
        for (int k = 0; k <= r; k++) {
            cout << value << " ";
            value = value * (r - k) / (k + 1);
        }
        cout << "\n";
    }
    return 0;
}
