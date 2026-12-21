#include <iostream>
using namespace std;

int main() {
    int n;

    do {
        cout << "Enter a positive number: ";
        cin >> n;
        if (n <= 0) {
            cout << "Wrong input! Try again." << endl;
        }
    } while (n <= 0);

    cout << "Numbers from 1 to " << n << ": ";
    for (int i = 1; i <= n; i++) {
        cout << i << " ";
    }
    cout << endl;

    int sum = 0;
    int i = 1;
    while (i <= n) {
        sum = sum + i;
        i++;
    }

    cout << "Sum of 1 to " << n << " = " << sum << endl;
}



