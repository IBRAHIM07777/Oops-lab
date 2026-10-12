// Name: __________  Enrolment No: __________  Question: E2  Date: __________
#include <iostream>
using namespace std;
int main() {
    int n;
    bool found = false;
    for (int i = 1; i <= 10; i++) {
        cin >> n;
        if (n < 0) {
            cout << "First negative number " << n
                 << " found at position " << i;
            found = true;
            break;
        }
    }
    if (!found) cout << "No negative number entered.";
    return 0;
}
