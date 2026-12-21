#include <iostream>
using namespace std;

int main() {
    int num;
    int sum = 0;

    cout << "Enter numbers to add (negative numbers are skipped, 0 to stop)" << endl;

    while (true) {
        cout << "Enter a number: ";
        cin >> num;

        if (num == 0) {
            break;
        }
        if (num < 0) {
            cout << "Negative number skipped." << endl;
            continue;
        }
        sum = sum + num;
    }

    cout << "Total sum = " << sum << endl;

    cout << "Finite loop: ";
    for (int i = 1; i <= 5; i++) {
        cout << i << " ";
    }
    cout << endl;

    return 0;
}
