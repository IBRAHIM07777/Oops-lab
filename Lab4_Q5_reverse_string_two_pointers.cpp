#include <iostream>
#include <cstring>
using namespace std;

void reverseStr(char *s) {
    if (s == nullptr) return;
    char *left = s;
    char *right = s + strlen(s) - 1;
    while (left < right) {
        char temp = *left;
        *left = *right;
        *right = temp;
        left++;
        right--;
    }
}

int main() {
    char text[200];
    cout << "Enter a line: ";
    cin.getline(text, 200);
    reverseStr(text);
    cout << "Reversed: " << text;
    return 0;
}
