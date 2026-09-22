#include <iostream>
using namespace std;

int main() {
    double price, discount, finalPrice;

    cout << "Enter purchase amount (Rs): ";
    cin >> price;

    if (price < 0) {
        cout << "Invalid purchase amount.";
        return 0;
    }

    // At exactly Rs 500, the 10% range is applied.
    discount = (price < 100) ? 0 :
               (price <= 500) ? 10 :
               (price <= 1000) ? 15 : 20;

    finalPrice = price - (price * discount / 100);

    cout << "Discount = " << discount << "%\n";
    cout << "Final price = Rs " << finalPrice;

    return 0;
}
