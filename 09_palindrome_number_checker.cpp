#include <iostream>
using namespace std;

bool isPalindrome(int number) {
    if (number < 0)
        return false;

    int original = number;
    int reverse = 0;

    while (number > 0) {
        int digit = number % 10;
        reverse = reverse * 10 + digit;
        number = number / 10;
    }

    return original == reverse;
}

int main() {
    int number, start, end;

    cout << "Enter a number: ";
    cin >> number;

    if (isPalindrome(number))
        cout << number << " is a palindrome.\n";
    else
        cout << number << " is not a palindrome.\n";

    cout << "Enter range (start and end): ";
    cin >> start >> end;

    if (start > end) {
        cout << "Invalid range.";
        return 0;
    }

    cout << "Palindrome numbers in this range: ";
    for (int i = start; i <= end; i++) {
        if (isPalindrome(i))
            cout << i << " ";
    }

    return 0;
}
