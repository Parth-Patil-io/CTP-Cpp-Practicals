
#include <iostream>
using namespace std;

int main()
{
    int n, a[10], search, found = -1;

    cout << "Enter the number of elements (up to 10): ";
    cin >> n;

    cout << "Enter " << n << " numbers: ";

    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    cout << "Enter the number to search: ";
    cin >> search;

    for (int i = 0; i < n; i++)
    {
        if (a[i] == search)
        {
            found = i;
            break;
        }
    }

    if (found != -1)
    {
        cout << "Number found at position " << found + 1;
    }
    else
    {
        cout << "Number not found in the array.";
    }

    return 0;
}
