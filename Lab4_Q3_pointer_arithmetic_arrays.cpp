#include <iostream>
using namespace std;

int sumArray(const int *p, int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) sum += *(p + i);
    return sum;
}

void reverseArray(int *p, int n) {
    int *left = p, *right = p + n - 1;
    while (left < right) {
        int temp = *left;
        *left = *right;
        *right = temp;
        left++;
        right--;
    }
}

int* findMax(int *p, int n) {
    if (n <= 0) return nullptr;
    int *maximum = p;
    for (int i = 1; i < n; i++)
        if (*(p + i) > *maximum) maximum = p + i;
    return maximum;
}

int main() {
    int n;
    cout << "Enter array size: ";
    cin >> n;
    if (n <= 0 || n > 100) { cout << "Invalid size."; return 0; }
    int a[100];
    for (int i = 0; i < n; i++) cin >> *(a + i);
    cout << "Sum = " << sumArray(a, n) << "\n";
    reverseArray(a, n);
    cout << "Reversed: ";
    for (int i = 0; i < n; i++) cout << *(a + i) << " ";
    int *maximum = findMax(a, n);
    cout << "\nMax = " << *maximum;
    return 0;
}
