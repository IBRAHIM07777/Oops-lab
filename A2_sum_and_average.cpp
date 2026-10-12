// Name: __________  Enrolment No: __________  Question: A2  Date: __________
#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    int n, number;
    long long sum = 0;
    cout << "How many numbers? ";
    cin >> n;
    if (n <= 0) { cout << "Enter a positive count."; return 0; }
    for (int i = 1; i <= n; i++) {
        cin >> number;
        sum += number;
    }
    cout << "Sum = " << sum << ", Average = "
         << fixed << setprecision(2) << (double)sum / n;
    return 0;
}
