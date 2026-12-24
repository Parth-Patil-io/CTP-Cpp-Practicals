
#include <iostream>
using namespace std;

int main()
{
    int n, a[10], sum = 0;
    float average;

    cout << "Enter the number of elements (up to 10): ";
    cin >> n;

    cout << "Enter " << n << " numbers: ";

    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
        sum = sum + a[i];
    }

    average = (float)sum / n;

    cout << "Sum = " << sum << endl;
    cout << "Average = " << average << endl;

    return 0;
}
