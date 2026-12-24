
#include <iostream>
using namespace std;

void calculate(int a[], int n)
{
    int sum = 0;
    float average;

    for (int i = 0; i < n; i++)
    {
        sum = sum + a[i];
    }

    average = (float)sum / n;

    cout << "Sum = " << sum << endl;
    cout << "Average = " << average << endl;
}

int main()
{
    int a[10], n;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter " << n << " numbers: ";

    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    calculate(a, n);

    return 0;
}
