#include <iostream>
using namespace std;

int main() {
    int arr[10], n, sum = 0;
    int *ptr;

    cout << "How many numbers (1 to 10)? ";
    cin >> n;

    if (n < 1 || n > 10) {
        cout << "Invalid size!" << endl;
        return 0;
    }

    cout << "Enter " << n << " numbers: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    ptr = arr;                
    cout << "Array elements using pointer: ";
    for (int i = 0; i < n; i++) {
        cout << *(ptr + i) << " ";
        sum = sum + *(ptr + i);
    }
    cout << endl;
    cout << "Sum = " << sum << endl;

    // modify the array through the pointer: double every element
    for (int i = 0; i < n; i++) {
        *(ptr + i) = *(ptr + i) * 2;
    }
    cout << "After doubling: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    return 0;
}

