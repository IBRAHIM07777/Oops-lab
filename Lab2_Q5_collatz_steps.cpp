#include <iostream>
using namespace std;

int collatzSteps(int n) {
    int steps = 0;
    if (n <= 0) return -1;
    while (n != 1) {
        if (n % 2 == 0) n /= 2;
        else n = 3 * n + 1;
        steps++;
    }
    return steps;
}

int main() {
    int n;
    cout << "Enter a positive number: ";
    cin >> n;
    int answer = collatzSteps(n);
    if (answer == -1) cout << "Invalid input.";
    else cout << "Steps = " << answer;
    return 0;
}
