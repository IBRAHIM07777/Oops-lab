// Name: __________  Enrolment No: __________  Question: F1  Date: __________
#include <iostream>
using namespace std;
int main() {
    int marks[8], total = 0;
    cout << "Enter 8 marks: ";
    for (int i = 0; i < 8; i++) cin >> marks[i];
    int maximum = marks[0], minimum = marks[0];
    for (int mark : marks) {
        total += mark;
        if (mark > maximum) maximum = mark;
        if (mark < minimum) minimum = mark;
    }
    cout << "Total = " << total << ", Max = " << maximum
         << ", Min = " << minimum;
    return 0;
}
