#include <iostream>
using namespace std;

int countDigits(int n) {
    if (n == 0) return 1;
    int count = 0;
    while (n != 0) { count++; n /= 10; }
    return count;
}

int reverseNumber(int n) {
    int sign = (n < 0) ? -1 : 1;
    if (n < 0) n = -n;
    int reversed = 0;
    while (n > 0) {
        reversed = reversed * 10 + n % 10;
        n /= 10;
    }
    return sign * reversed;
}

bool isPalindrome(int n) {
    return n >= 0 && n == reverseNumber(n);
}

bool isArmstrong(int n) {
    if (n < 0) return false;
    int digits = countDigits(n), temp = n;
    long long sum = 0;
    do {
        int digit = temp % 10;
        long long power = 1;
        for (int i = 1; i <= digits; i++) power *= digit;
        sum += power;
        temp /= 10;
    } while (temp > 0);
    return sum == n;
}

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    cout << "Digits = " << countDigits(n) << "\n";
    cout << "Reverse = " << reverseNumber(n) << "\n";
    cout << (isPalindrome(n) ? "Palindrome\n" : "Not palindrome\n");
    cout << (isArmstrong(n) ? "Armstrong\n" : "Not Armstrong\n");
    return 0;
}
