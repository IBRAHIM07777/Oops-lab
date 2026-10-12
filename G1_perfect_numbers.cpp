// Name: __________  Enrolment No: __________  Question: G1  Date: __________
// A for loop checks each candidate; an inner loop adds its proper divisors.
#include <iostream>
using namespace std;
int main() {
    for (int n = 2; n < 10000; n++) {
        int sum = 1;
        for (int d = 2; d * d <= n; d++) {
            if (n % d == 0) {
                sum += d;
                if (d != n / d) sum += n / d;
            }
        }
        if (sum == n) cout << n << " ";
    }
    return 0;
}
