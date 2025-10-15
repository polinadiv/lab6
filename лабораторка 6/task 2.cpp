#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));
    int n;
    cout << "Enter the size of the arrays: ";
    cin >> n;

    int a[100], b[100], c[100];

    cout << "Array A: ";
    for (int i = 0; i < n; i++) {
        a[i] = rand() % 21 - 10; // від -10 до 10
        cout << a[i] << " ";
    }

    cout << "\nArray B: ";
    for (int i = 0; i < n; i++) {
        b[i] = rand() % 21 - 10;
        cout << b[i] << " ";
    }

    cout << "\nArray C (A - B): ";
    for (int i = 0; i < n; i++) {
        c[i] = a[i] - b[i];
        cout << c[i] << " ";
    }

    return 0;
}