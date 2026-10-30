#include <iostream>
using namespace std;

void deposit(double &balance, double amt) {
    if (amt > 0) balance += amt;
}

bool withdraw(double &balance, double amt) {
    if (amt <= 0 || amt > balance) return false;
    balance -= amt;
    return true;
}

int main() {
    double balance = 0, amount;
    int choice;
    do {
        cout << "\n1.Deposit  2.Withdraw  3.Show balance  4.Exit\n";
        cout << "Choice: ";
        cin >> choice;
        switch (choice) {
            case 1:
                cout << "Amount: "; cin >> amount;
                if (amount > 0) { deposit(balance, amount); cout << "Deposited."; }
                else cout << "Invalid amount.";
                break;
            case 2:
                cout << "Amount: "; cin >> amount;
                if (withdraw(balance, amount)) cout << "Withdrawn.";
                else cout << "Withdrawal not possible.";
                break;
            case 3: cout << "Balance = " << balance; break;
            case 4: cout << "Goodbye."; break;
            default: cout << "Invalid choice.";
        }
    } while (choice != 4);
    return 0;
}
