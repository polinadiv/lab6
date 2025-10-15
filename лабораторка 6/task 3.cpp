#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));
    int n;
    cout << "Enter the size of array: ";
    cin >> n;

    int a[100];
    cout << "Initial array: ";
    for (int i = 0; i < n; i++) {
        a[i] = rand() % 21; // 0–20
        cout << a[i] << " ";
    }

    for (int i = 0; i < n; i++) {
        if (a[i] % 2 == 0)
            a[i] = 0;
        else
            a[i] = 1;
    }

    cout << "\nAfter conversion: ";
    for (int i = 0; i < n; i++) cout << a[i] << " ";

    return 0;
}