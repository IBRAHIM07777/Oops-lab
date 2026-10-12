// Name: __________  Enrolment No: __________  Question: C3  Date: __________
#include <iostream>
using namespace std;
int main() {
    const int secret = 37; // Fixed secret number for this exercise.
    int guess, attempts = 0;
    do {
        cout << "Guess a number (1-100): ";
        cin >> guess;
        attempts++;
        if (guess > secret) cout << "Too high\n";
        else if (guess < secret) cout << "Too low\n";
    } while (guess != secret);
    cout << "Correct! You took " << attempts << " attempts.";
    return 0;
}
