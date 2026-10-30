#include <iostream>
using namespace std;

long long factorial(int n) {
    long long fact = 1;
    for (int i = 1; i <= n; i++) fact *= i;
    return fact;
}

long long nCr(int n, int r) {
    if (n < 0 || r < 0 || r > n) return 0;
    return factorial(n) / (factorial(r) * factorial(n - r));
}

int main() {
    int n, r;
    cout << "Enter n and r: ";
    cin >> n >> r;
    if (n < 0 || n > 20 || r < 0 || r > n)
        cout << "Invalid input (use 0 <= r <= n <= 20).";
    else
        cout << "nCr = " << nCr(n, r);
    return 0;
}
