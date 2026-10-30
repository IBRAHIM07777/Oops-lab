#include <iostream>
using namespace std;

void printLine(char ch, int n) {
    for (int i = 1; i <= n; i++) cout << ch;
    cout << "\n";
}

int main() {
    string name;
    cout << "Enter your name: ";
    getline(cin, name);
    printLine('*', 30);
    cout << name << "\n";
    printLine('*', 30);
    return 0;
}
