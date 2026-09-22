#include <iostream>
using namespace std;

int main() {
    int rows;
    cout << "Enter number of rows: ";
    cin >> rows;

    if (rows <= 0) {
        cout << "Enter a positive number of rows.";
        return 0;
    }

    for (int i = 1; i <= rows; i++) {
        // Print spaces before the numbers.
        for (int space = 1; space <= rows - i; space++)
            cout << " ";

        // Print increasing numbers.
        for (int j = 1; j <= i; j++)
            cout << j;

        // Print decreasing numbers.
        for (int j = i - 1; j >= 1; j--)
            cout << j;

        cout << "\n";
    }

    return 0;
}
