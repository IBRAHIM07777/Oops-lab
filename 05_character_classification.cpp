#include <iostream>
using namespace std;

int main() {
    char ch;
    cout << "Enter a character: ";
    cin >> ch;

    switch (ch) {
        // Lowercase vowels
        case 'a': case 'e': case 'i': case 'o': case 'u':
            cout << "Lowercase vowel";
            break;

        // Uppercase vowels
        case 'A': case 'E': case 'I': case 'O': case 'U':
            cout << "Uppercase vowel";
            break;

        default:
            if (ch >= '0' && ch <= '9')
                cout << "Digit";
            else if ((ch >= 'a' && ch <= 'z') ||
                     (ch >= 'A' && ch <= 'Z'))
                cout << "Consonant";
            else
                cout << "Special character";
    }

    return 0;
}
