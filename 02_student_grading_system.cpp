#include <iostream>
using namespace std;

int main() {
    int marks[5], total = 0, failed = 0;

    for (int i = 0; i < 5; i++) {
        cout << "Enter marks for subject " << i + 1 << " (0-100): ";
        cin >> marks[i];

        if (marks[i] < 0 || marks[i] > 100) {
            cout << "Invalid marks. Enter marks between 0 and 100.";
            return 0;
        }

        total += marks[i];
        if (marks[i] < 40)
            failed++;
    }

    double percentage = total / 5.0;
    cout << "Percentage: " << percentage << "%\n";

    if (failed > 1) {
        cout << "Repeat Year";
    } else {
        // Grade scale used because the assignment does not specify cut-offs.
        if (percentage >= 80)
            cout << "Grade A";
        else if (percentage >= 70)
            cout << "Grade B";
        else if (percentage >= 60)
            cout << "Grade C";
        else if (percentage >= 40)
            cout << "Grade D";
        else
            cout << "Grade F";
    }

    return 0;
}
