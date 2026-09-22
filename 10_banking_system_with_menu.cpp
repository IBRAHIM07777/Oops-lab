#include <iostream>
using namespace std;

int main() {
    double balance = 0, amount;
    int choice;

    do {
        cout << "\n\n--- BANK MENU ---\n";
        cout << "1. Deposit\n";
        cout << "2. Withdraw\n";
        cout << "3. Balance Inquiry\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter deposit amount: ";
                cin >> amount;
                if (amount > 0) {
                    balance += amount;
                    cout << "Deposit successful.";
                } else {
                    cout << "Enter a valid positive amount.";
                }
                break;

            case 2:
                cout << "Enter withdrawal amount: ";
                cin >> amount;
                if (amount <= 0) {
                    cout << "Enter a valid positive amount.";
                } else if (amount > balance) {
                    cout << "Insufficient balance.";
                } else {
                    balance -= amount;
                    cout << "Withdrawal successful.";
                }
                break;

            case 3:
                cout << "Current balance = Rs " << balance;
                break;

            case 4:
                cout << "Thank you for using the banking system.";
                break;

            default:
                cout << "Invalid menu choice.";
        }
    } while (choice != 4);

    return 0;
}
