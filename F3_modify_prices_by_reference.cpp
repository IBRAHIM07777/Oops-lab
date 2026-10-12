// Name: __________  Enrolment No: __________  Question: F3  Date: __________
#include <iostream>
#include <vector>
using namespace std;
int main() {
    vector<double> prices;
    int n;
    cout << "How many prices? ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        double p; cin >> p; prices.push_back(p);
    }
    cout << "Before: ";
    for (double p : prices) cout << p << " ";
    // auto& refers to the original vector element, so it changes in place.
    for (auto& p : prices) p *= 1.10;
    cout << "\nAfter 10% increase: ";
    for (double p : prices) cout << p << " ";
    // If we wrote 'for (auto p : prices)', p would be only a copy;
    // changing that copy would not change the vector.
    return 0;
}
