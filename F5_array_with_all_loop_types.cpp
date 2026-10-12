// Name: __________  Enrolment No: __________  Question: F5  Date: __________
#include <iostream>
using namespace std;
int main() {
    int a[] = {5, 10, 15, 20, 25};
    cout << "For loop: ";
    for (int i = 0; i < 5; i++) cout << a[i] << " ";
    cout << "\nWhile loop: ";
    int i = 0;
    while (i < 5) { cout << a[i] << " "; i++; }
    cout << "\nDo-while loop: ";
    i = 0;
    do { cout << a[i] << " "; i++; } while (i < 5);
    cout << "\nRange-based for: ";
    for (int x : a) cout << x << " ";
    // Range-based for is shortest here; index-based loops are easier to get wrong.
    return 0;
}
