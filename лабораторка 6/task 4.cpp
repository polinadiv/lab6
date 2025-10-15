#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter the size of array: ";
    cin >> n;

    int a[100];
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) cin >> a[i];

    cout << "New array: ";
    for (int i = 0; i < n; i++) {
        if (a[i] == 0) continue;
        if (i > 0 && a[i - 1] == 0) continue;
        if (i < n - 1 && a[i + 1] == 0) continue;
        cout << a[i] << " ";
    }

    return 0;
}