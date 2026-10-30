#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

void readMarks(int *marks, int n) {
    for (int i = 0; i < n; i++) {
        cout << "Student " << i + 1 << " marks: ";
        cin >> *(marks + i);
    }
}

double average(const int *marks, int n) {
    if (n <= 0) return 0;
    int sum = 0;
    for (int i = 0; i < n; i++) sum += *(marks + i);
    return (double)sum / n;
}

char grade(double avg) {
    if (avg >= 85) return 'A';
    if (avg >= 70) return 'B';
    if (avg >= 55) return 'C';
    if (avg >= 40) return 'D';
    return 'F';
}

void topper(const int *marks, int n, int &index, int &score) {
    if (n <= 0) { index = -1; score = 0; return; }
    index = 0;
    score = marks[0];
    for (int i = 1; i < n; i++) {
        if (marks[i] > score) {
            score = marks[i];
            index = i;
        }
    }
}

void applyGrace(int *mark, int grace) {
    if (mark == nullptr || grace <= 0) return;
    *mark += grace;
    if (*mark > 100) *mark = 100;
}

void report(const string &title, const int *marks, int n) {
    cout << "\n" << title << "\n";
    for (int i = 0; i < n; i++)
        cout << "Student " << i + 1 << ": " << marks[i] << "\n";
    double avg = average(marks, n);
    cout << fixed << setprecision(1);
    cout << "Average = " << avg << " (" << grade(avg) << ")\n";
}

int main() {
    int n;
    cout << "Number of students (1-100): ";
    cin >> n;
    if (n <= 0 || n > 100) { cout << "Invalid number."; return 0; }

    int marks[100];
    readMarks(marks, n);
    int index, score;
    int choice;

    do {
        cout << "\n1. Show report\n2. Show topper\n3. Apply grace marks\n4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;
        switch (choice) {
            case 1:
                report("Student Result Report", marks, n);
                break;
            case 2:
                topper(marks, n, index, score);
                cout << "Topper = student " << index + 1 << " (" << score << ")\n";
                break;
            case 3: {
                int grace;
                cout << "Grace marks to add to students below 50: ";
                cin >> grace;
                for (int i = 0; i < n; i++)
                    if (marks[i] < 50) applyGrace(&marks[i], grace);
                report("After grace marks", marks, n);
                break;
            }
            case 4: cout << "Exiting."; break;
            default: cout << "Invalid choice.";
        }
    } while (choice != 4);
    return 0;
}
