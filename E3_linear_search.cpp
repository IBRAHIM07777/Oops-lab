// Name: __________  Enrolment No: __________  Question: E3  Date: __________
#include <iostream>
using namespace std;
int main() {
    int n, key;
    cout << "Enter array size: ";
    cin >> n;
    if (n <= 0) { cout << "Invalid size."; return 0; }
    int a[1000];
    if (n > 1000) { cout << "Maximum size is 1000."; return 0; }
    for (int i = 0; i < n; i++) cin >> a[i];
    cout << "Enter key: ";
    cin >> key;
    bool found = false;
    for (int i = 0; i < n; i++) {
        if (a[i] == key) {
            cout << key << " found at index " << i;
            found = true;
            break;
        }
    }
    if (!found) cout << "Not found";
    return 0;
}
