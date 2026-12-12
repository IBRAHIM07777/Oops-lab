#include <iostream>
#include <iomanip>
using namespace std;

class time {
    int hours, minutes, seconds;
public:
    time() : hours(0), minutes(0), seconds(0) {}
    time(int h, int m, int s) : hours(h), minutes(m), seconds(s) {}
    void display() const {
        cout << setfill('0') << setw(2) << hours << ':'
             << setw(2) << minutes << ':' << setw(2) << seconds
             << setfill(' ');
    }
    void add(const time& a, const time& b) {
        int total = a.hours * 3600 + a.minutes * 60 + a.seconds
                  + b.hours * 3600 + b.minutes * 60 + b.seconds;
        hours = (total / 3600) % 24;
        minutes = (total % 3600) / 60;
        seconds = total % 60;
    }
};

int main() {
    const time t1(1, 20, 30), t2(2, 15, 45);
    time t3;
    t3.add(t1, t2);
    cout << "First time: "; t1.display();
    cout << "\nSecond time: "; t2.display();
    cout << "\nSum: "; t3.display();
    cout << '\n';
    return 0;
}
