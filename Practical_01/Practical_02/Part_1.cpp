#include <iostream>
using namespace std;

int main() {
    int num;

    cout << "Enter a number: ";
    cin >> num;

    if (num > 0) {
        cout << "The number is positive." << endl;

        if (num > 100) {
            cout << "It is greater than 100." << endl;
        } else {
            cout << "It is 100 or less." << endl;
        }

        if (num % 2 == 0) {
            cout << "It is an even number." << endl;
        } else {
            cout << "It is an odd number." << endl;
        }
    } else if (num < 0) {
        cout << "The number is negative." << endl;
    } else {
        cout << "The number is zero." << endl;
    }
}
