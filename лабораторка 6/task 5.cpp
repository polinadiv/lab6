#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    double a[100];
    cout << "Enter elements (from -4 to 10): ";
    for (int i = 0; i < n; i++) cin >> a[i];

    double sum = 0;
    for (int i = 0; i < n; i++)
        if (a[i] >= -1 && a[i] <= 5)
            sum += a[i];

    cout << "Sum of elements from a segment [-1;5] = " << sum << endl;

    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if ((int)a[i] % 2 == 0 && (int)a[j] % 2 == 0 && a[i] > a[j]) {
                double t = a[i];
                a[i] = a[j];
                a[j] = t;
            }
        }
    }

    cout << "After sorting even numbers: ";
    for (int i = 0; i < n; i++) cout << a[i] << " ";

    return 0;
}