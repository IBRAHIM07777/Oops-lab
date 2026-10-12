// Name: __________  Enrolment No: __________  Question: F2  Date: __________
#include <iostream>
#include <string>
using namespace std;
int main() {
    string line;
    int count = 0;
    cout << "Enter a line: ";
    getline(cin, line);
    for (char ch : line) {
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
            ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U')
            count++;
    }
    cout << "Vowels = " << count;
    return 0;
}
