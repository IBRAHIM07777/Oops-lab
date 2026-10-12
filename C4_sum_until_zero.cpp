// Name: __________  Enrolment No: __________  Question: C4  Date: __________
#include <iostream>
using namespace std;
int main() {
    int n, positiveSum = 0, negativeSum = 0;
    do {
        cout << "Enter an integer (0 to stop): ";
        cin >> n;
        if (n > 0) positiveSum += n;
        else if (n < 0) negativeSum += n;
    } while (n != 0);
    cout << "Positive sum = " << positiveSum
         << ", Negative sum = " << negativeSum;
    return 0;
}
