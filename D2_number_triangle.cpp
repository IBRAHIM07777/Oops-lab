// Name: __________  Enrolment No: __________  Question: D2  Date: __________
#include <iostream>
using namespace std;
int main() {
    int n;
    cout << "Enter rows: ";
    cin >> n;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) cout << j << " ";
        cout << "\n";
    }
    return 0;
}
