// Name: __________  Enrolment No: __________  Question: B5  Date: __________
#include <iostream>
#include <cstdlib>
using namespace std;
int main() {
    long long a, b;
    cout << "Enter two integers: ";
    cin >> a >> b;
    long long originalA = llabs(a), originalB = llabs(b);
    long long x = originalA, y = originalB;
    while (y != 0) {
        long long r = x % y;
        x = y;
        y = r;
    }
    long long gcd = x;
    long long lcm = (gcd == 0) ? 0 : (originalA / gcd) * originalB;
    cout << "GCD = " << gcd << ", LCM = " << lcm;
    return 0;
}
