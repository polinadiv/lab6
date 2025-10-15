#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    double a[100];
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) cin >> a[i];

    double sum = 0;
    int count = 0;
    for (int i = 0; i < n; i++)
        if ((int)a[i] % 2 == 0) {
            sum += a[i];
            count++;
        }

    if (count > 0)
        cout << "Average of even nembers = " << sum / count << endl;
    else
        cout << "No even numbers" << endl;

    cout << "New array (from 0 before >10): ";
    for (int i = 0; i < n; i++) {
        if (a[i] > 10) cout << "0 ";
        cout << a[i] << " ";
    }

    return 0;
}