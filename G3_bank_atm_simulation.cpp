// Name: __________  Enrolment No: __________  Question: G3  Date: __________
#include <iostream>
using namespace std;
int main() {
    const int correctPIN = 1234;
    int pin, attempts;
    bool unlocked = false;
    for (attempts = 1; attempts <= 3; attempts++) {
        cout << "Enter PIN: ";
        cin >> pin;
        if (pin == correctPIN) { unlocked = true; break; }
        cout << "Wrong PIN. Attempts left: " << 3 - attempts << "\n";
    }
    if (!unlocked) { cout << "Session locked."; return 0; }

    double balance = 10000, amount;
    int choice;
    do {
        cout << "\n1. Balance  2. Deposit  3. Withdraw  4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;
        switch (choice) {
            case 1: cout << "Balance = Rs " << balance; break;
            case 2:
                cout << "Deposit amount: "; cin >> amount;
                if (amount > 0) balance += amount;
                else cout << "Invalid amount.";
                break;
            case 3:
                cout << "Withdrawal amount: "; cin >> amount;
                if (amount <= 0) cout << "Invalid amount.";
                else if (amount > balance) cout << "Insufficient balance.";
                else balance -= amount;
                break;
            case 4: cout << "Thank you."; break;
            default: cout << "Invalid choice.";
        }
    } while (choice != 4);
    return 0;
}
