#include <iostream>
using namespace std;

int main() {
    double units;
    cout << "Enter electricity units consumed: ";
    cin >> units;

    double a = (units <= 100) ? units : 100;
    double b = (units > 100) ? (units - 100) : 0;
    b = (b > 100) ? 100 : b;
    double c = (units > 200) ? (units - 200) : 0;

    double bill = a * 5 + b * 7 + c * 10;
    double surcharge = (bill > 1000) ? (bill * 0.10) : 0;
    double total = bill + surcharge;

    cout << "Energy Charges: Rs " << bill << endl;
    cout << "Surcharge:      Rs " << surcharge << endl;
    cout << "Total Bill:     Rs " << total << endl;

    return 0;
}
