// Name: __________  Enrolment No: __________  Question: C1  Date: __________
#include <iostream>
using namespace std;
int main() {
    int mark;
    do {
        cout << "Enter marks (0-100): ";
        cin >> mark;
        if (mark < 0 || mark > 100) cout << "Invalid! ";
    } while (mark < 0 || mark > 100);
    cout << "Accepted: " << mark;
    return 0;
}
