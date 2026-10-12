// Name: __________  Enrolment No: __________  Question: B7  Date: __________
#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    double mark, sum = 0, highest = 0, lowest = 0;
    int count = 0;
    cout << "Enter marks (-1 to finish): ";
    cin >> mark;
    while (mark != -1) {
        if (count == 0) highest = lowest = mark;
        else {
            if (mark > highest) highest = mark;
            if (mark < lowest) lowest = mark;
        }
        sum += mark;
        count++;
        cin >> mark;
    }
    if (count == 0) cout << "No marks were entered.";
    else cout << "Count = " << count << ", Highest = " << highest
              << ", Lowest = " << lowest << ", Average = "
              << fixed << setprecision(2) << sum / count;
    return 0;
}
