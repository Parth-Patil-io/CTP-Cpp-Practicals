#include<iostream>
using namespace std;

int main() {
    int choice;
    double value;

    cout << "=== UNIT CONVERTER MENU ===\n";
    cout << "1. Celsius to Fahrenheit\n2. Fahrenheit to Celsius\n";
    cout << "3. Kilometres to Miles\n";
    cout << "Enter your choice (1-3): ";
    cin >> choice;

    cout << "Enter the value to convert: ";
    cin >> value;

    switch (choice) {
        case 1:
            cout << value << " C = " << (value * 9.0 / 5.0 + 32) << " F" << endl;
            break;
        case 2:
            cout << value << " F = " << ((value - 32) * 5.0 / 9.0) << " C" << endl;
            break;
        case 3:
            cout << value << " km = " << (value * 0.621371) << " miles" << endl;
            break;
        default:
            cout << "Invalid choice! Please select between 1 and 3." << endl;
    }
    return 0;
}

