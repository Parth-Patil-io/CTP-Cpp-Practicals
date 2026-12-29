#include <iostream>
using namespace std;

int main() {
    int num, newValue;
    int *ptr;                
    cout << "Enter a number: ";
    cin >> num;

    ptr = &num;               
    cout << "Value of num = " << num << endl;
    cout << "Value using pointer (*ptr) = " << *ptr << endl;

    cout << "Enter a new value: ";
    cin >> newValue;

    *ptr = newValue;          
    cout << "After changing through pointer, num = " << num << endl;
    return 0;
}
