#include <iostream>
#include <iomanip>
using namespace std;

class tollBooth {
    unsigned int totalCars;
    double totalCash;
public:
    tollBooth() : totalCars(0), totalCash(0.0) {}
    void payingCar() { ++totalCars; totalCash += 0.50; }
    void nopayCar() { ++totalCars; }
    void display() const {
        cout << "Total cars: " << totalCars << "\nTotal cash: $"
             << fixed << setprecision(2) << totalCash << '\n';
    }
};

int main() {
    tollBooth booth;
    char key;
    cout << "Press P for paying car, N for nonpaying car, Esc to finish.\n";
    while (true) {
        cout << "Choice: ";
        if (!(cin >> key)) break;
        if (key == 27) break; // Some terminals cannot enter Esc as a character.
        if (key == 'p' || key == 'P') booth.payingCar();
        else if (key == 'n' || key == 'N') booth.nopayCar();
        else if (key == 'q' || key == 'Q') break; // convenient alternative to Esc
        else cout << "Use P, N, or Q to finish.\n";
    }
    booth.display();
    return 0;
}
