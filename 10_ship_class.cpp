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
    void getAngle(const char* label) {
        cout << label << " (degrees minutes direction N/S/E/W): ";
        cin >> degrees >> minutes >> direction;
        direction = static_cast<char>(toupper(static_cast<unsigned char>(direction)));
    }
    void display() const {
        cout << degrees << "\xF8" << fixed << setprecision(1)
             << minutes << "' " << direction;
    }
};

class ship {
    static int count;
    int shipNumber;
    angle latitude, longitude;
public:
    ship() : shipNumber(++count) {}
    void getPosition() {
        cout << "Enter position for ship #" << shipNumber << ":\n";
        latitude.getAngle("Latitude");
        longitude.getAngle("Longitude");
    }
    void display() const {
        cout << "Ship #" << shipNumber << " position: ";
        latitude.display();
        cout << ", ";
        longitude.display();
        cout << '\n';
    }
};
int ship::count = 0;

int main() {
    ship ships[3];
    for (auto& s : ships) s.getPosition();
    cout << "\nShip positions:\n";
    for (const auto& s : ships) s.display();
    return 0;
}
