// Name: __________  Enrolment No: __________  Question: E6  Date: __________
#include <iostream>
using namespace std;
int main() {
    // Bug (a): i++ was outside the while loop, causing an infinite loop.
    // Fix: put i++ inside the loop body.
    int i = 1;
    while (i <= 10) {
        cout << i << " ";
        i++;
    }
    cout << "\n";

    // Bug (b): i++ moves upward, so the condition remains true.
    // Fix: use i-- to count down.
    for (int j = 10; j >= 1; j--) cout << j << " ";
    cout << "\n";

    // Bug (c): missing initialization and extra semicolon after for.
    // Fix: initialize sum and remove the semicolon after the loop.
    int sum = 0;
    for (int k = 1; k <= 100; k++) sum += k;
    cout << "Sum = " << sum;
    return 0;
}
