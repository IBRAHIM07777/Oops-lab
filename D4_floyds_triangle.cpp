// Name: __________  Enrolment No: __________  Question: D4  Date: __________
#include <iostream>
using namespace std;
int main() {
    int n, number = 1;
    cout << "Enter rows: ";
    cin >> n;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) cout << number++ << " ";
        cout << "\n";
    }
    return 0;
}
