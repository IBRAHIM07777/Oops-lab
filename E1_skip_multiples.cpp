// Name: __________  Enrolment No: __________  Question: E1  Date: __________
#include <iostream>
using namespace std;
int main() {
    for (int i = 1; i <= 50; i++) {
        if (i % 3 == 0 || i % 7 == 0) continue;
        cout << i << " ";
    }
    return 0;
}
