// Name: __________  Enrolment No: __________  Question: E5  Date: __________
#include <iostream>
using namespace std;

// Method 2: putting the loops in a function and returning when found.
void findWithReturn() {
    for (int i = 1; i <= 20; i++)
        for (int j = 1; j <= 20; j++)
            if (i * i + j * j == 225) {
                cout << "Function return method: i = " << i << ", j = " << j << "\n";
                return;
            }
}
int main() {
    // Method 1: use a bool flag to stop the outer loop too.
    bool found = false;
    for (int i = 1; i <= 20 && !found; i++) {
        for (int j = 1; j <= 20; j++) {
            if (i * i + j * j == 225) {
                cout << "Bool flag method: i = " << i << ", j = " << j << "\n";
                found = true;
                break;
            }
        }
    }
    findWithReturn();
    return 0;
}
