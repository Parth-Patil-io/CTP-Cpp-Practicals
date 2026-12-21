#include <iostream>
using namespace std;

int main() {
    int choice;
    double a, b;

    cout << "SIMPLE CALCULATOR MENU" << endl;
    cout << "1. Addition (+)" << endl;
    cout << "2. Subtraction (-)" << endl;
    cout << "3. Multiplication (*)" << endl;
    cout << "4. Division (/)" << endl;
     cout<< "5. Modulus (%)" << endl;
    cout << "Enter your choice (1-5): ";
    if (!(cin >> choice) || choice < 1 || choice > 5) {
        cout << "Invalid choice! Please select between 1 and 5." << endl;
        return 1;
    }

    cout << "Enter two numbers: ";
    if (!(cin >> a >> b)) {
        cout << "Invalid number input." << endl;
        return 1;
    }

    switch (choice) {
        case 1:
            cout << "Result = " << (a + b) << endl;
            break;
        case 2:
            cout << "Result = " << (a - b) << endl;
            break;
        case 3:
            cout << "Result = " << (a * b) << endl;
            break;
        case 4:
            if (b == 0)
                cout << "Error: Division by zero is not allowed." << endl;
            else
                cout << "Result = " << (a / b) << endl;
            break;
        case 5: {
            int x = a;
            int y = b;
            if (y == 0)
                cout << "Error: Modulus by zero is not allowed." << endl;
            else
                cout << "Remainder = " << (x % y) << endl;
            break;
        }
        default:
            cout << "Invalid choice! Please select between 1 and 5." << endl;
    }

    return 0;
}
