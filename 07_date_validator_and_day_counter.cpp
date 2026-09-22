#include <iostream>
using namespace std;

bool isLeapYear(int year) {
    return (year % 400 == 0) || (year % 4 == 0 && year % 100 != 0);
}

int main() {
    int day, month, year;
    char dash1, dash2;

    cout << "Enter date in DD-MM-YYYY format: ";
    cin >> day >> dash1 >> month >> dash2 >> year;

    if (dash1 != '-' || dash2 != '-' || year < 1 ||
        month < 1 || month > 12) {
        cout << "Invalid date.";
        return 0;
    }

    int daysInMonth[] = {0, 31, 28, 31, 30, 31, 30,
                         31, 31, 30, 31, 30, 31};

    if (isLeapYear(year))
        daysInMonth[2] = 29;

    if (day < 1 || day > daysInMonth[month]) {
        cout << "Invalid date.";
        return 0;
    }

    // Zeller's congruence: 0=Saturday, 1=Sunday, ..., 6=Friday.
    int d = day, m = month, y = year;
    if (m < 3) {
        m += 12;
        y--;
    }

    int k = y % 100;
    int j = y / 100;
    int h = (d + (13 * (m + 1)) / 5 + k + k / 4 +
             j / 4 + 5 * j) % 7;

    cout << "Valid date.\n";
    cout << "Day of the week: ";
    switch (h) {
        case 0: cout << "Saturday"; break;
        case 1: cout << "Sunday"; break;
        case 2: cout << "Monday"; break;
        case 3: cout << "Tuesday"; break;
        case 4: cout << "Wednesday"; break;
        case 5: cout << "Thursday"; break;
        case 6: cout << "Friday"; break;
    }

    return 0;
}
