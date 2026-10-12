// Name: __________  Enrolment No: __________  Question: F4  Date: __________
#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    vector<int> numbers, even, odd;
    cout << "How many numbers? ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        int x; cin >> x; numbers.push_back(x);
    }
    for (int x : numbers) {
        if (x % 2 == 0) even.push_back(x);
        else odd.push_back(x);
    }
    cout << "Even: ";
    for (int x : even) cout << x << " ";
    cout << "\nOdd: ";
    for (int x : odd) cout << x << " ";
    return 0;
}
