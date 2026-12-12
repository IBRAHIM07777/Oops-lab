#include <iostream>
#include <iomanip>
#include <cctype>
using namespace std;

class angle {
    int degrees;
    float minutes;
    char direction;
public:
    angle() : degrees(0), minutes(0), direction('N') {}
    angle(int d, float m, char dir) : degrees(d), minutes(m), direction(dir) {}
    void getAngle() {
        cout << "Enter degrees, decimal minutes, and direction (N/S/E/W): ";
        cin >> degrees >> minutes >> direction;
        direction = static_cast<char>(toupper(static_cast<unsigned char>(direction)));
        if (minutes < 0 || minutes >= 60) {
            cout << "Minutes must be from 0 up to (but not including) 60. Setting to 0.\n";
            minutes = 0;
        }
    }
    void display() const {
        cout << degrees << "\xF8" << fixed << setprecision(1) << minutes
             << "' " << direction;
    }
};

int main() {
    angle a(179, 59.9f, 'E');
    cout << "Initialized angle: ";
    a.display();
    cout << "\n";
    char again = 'y';
    while (again == 'y' || again == 'Y') {
        angle userAngle;
        userAngle.getAngle();
        cout << "Angle entered: ";
        userAngle.display();
        cout << "\nEnter another angle? (y/n): ";
        cin >> again;
    }
    return 0;
}
