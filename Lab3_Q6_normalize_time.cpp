#include <iostream>
using namespace std;

void normalizeTime(int &h, int &m, int &s) {
    m += s / 60;
    s %= 60;
    h += m / 60;
    m %= 60;
}

int main() {
    int h, m, s;
    cout << "Enter hours, minutes and seconds: ";
    cin >> h >> m >> s;
    if (h < 0 || m < 0 || s < 0) {
        cout << "Enter non-negative values.";
        return 0;
    }
    normalizeTime(h, m, s);
    cout << h << ":" << m << ":" << s;
    return 0;
}
