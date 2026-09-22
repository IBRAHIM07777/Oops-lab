#include <iostream>
using namespace std;

int main() {
    int year;
    cout << "Enter a year: ";
    cin >> year;

    bool leap;
    if (year % 4 == 0) {
        if (year % 100 == 0) {
            if (year % 400 == 0)
                leap = true;
            else
                leap = false;
        } else {
            leap = true;
        }
    } else {
        leap = false;
    }

    if (leap) {
        cout << year << " is a leap year.";
    } else {
        cout << year << " is not a leap year.\n";
        cout << "Next 5 leap years: ";
        int count = 0;
        int y = year + 1;

        while (count < 5) {
            bool isLeap = (y % 400 == 0) ||
                          (y % 4 == 0 && y % 100 != 0);
            if (isLeap) {
                cout << y << " ";
                count++;
            }
            y++;
        }
    }

    return 0;
}
