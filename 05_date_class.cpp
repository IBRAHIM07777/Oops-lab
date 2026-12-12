#include <iostream>
#include <iomanip>
using namespace std;

class date {
    int month, day, year;
public:
    void getdate() {
        char slash1, slash2;
        cout << "Enter date (MM/DD/YY): ";
        cin >> month >> slash1 >> day >> slash2 >> year;
    }
    void showdate() const {
        cout << setfill('0') << setw(2) << month << '/'
             << setw(2) << day << '/' << setw(2) << year
             << setfill(' ');
    }
};

int main() {
    date d;
    d.getdate();
    cout << "Date: ";
    d.showdate();
    cout << '\n';
    return 0;
}
