#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter the number of elements: ";
    cin >> n;

    int a[100];
    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    int minEl = a[0];
    int product = 1;
    bool hasPositive = false;

    for (int i = 0; i < n; i++) {
        if (a[i] < minEl) minEl = a[i];
        if (a[i] > 0) {
            product *= a[i];
            hasPositive = true;
        }
    }

    cout << "Minimal element: " << minEl << endl;
    if (hasPositive)
        cout << "Product of positive elements: " << product << endl;
    else
        cout << "No positive elements." << endl;

    return 0;
}