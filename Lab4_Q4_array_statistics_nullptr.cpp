#include <iostream>
using namespace std;

void arrayStats(const int *p, int n, double *avg, int *maxVal) {
    if (p == nullptr || n <= 0) return;
    int sum = 0, maximum = *p;
    for (int i = 0; i < n; i++) {
        sum += *(p + i);
        if (*(p + i) > maximum) maximum = *(p + i);
    }
    if (avg != nullptr) *avg = (double)sum / n;
    if (maxVal != nullptr) *maxVal = maximum;
}

int main() {
    int n;
    cout << "Enter array size: ";
    cin >> n;
    if (n <= 0 || n > 100) { cout << "Invalid size."; return 0; }
    int a[100];
    for (int i = 0; i < n; i++) cin >> a[i];
    double average;
    int maximum;
    arrayStats(a, n, &average, &maximum);
    cout << "Average = " << average << "\n";
    cout << "Maximum = " << maximum << "\n";
    // Passing nullptr skips that output calculation.
    arrayStats(a, n, nullptr, &maximum);
    return 0;
}
