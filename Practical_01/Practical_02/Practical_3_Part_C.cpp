
#include <iostream>
using namespace std;

int main()
{
    int a[3][3], b[3][3], product[3][3];
    int r1, c1, r2, c2;

    cout << "Enter rows and columns of first matrix: ";
    cin >> r1 >> c1;

    cout << "Enter rows and columns of second matrix: ";
    cin >> r2 >> c2;

    if (c1 != r2)
    {
        cout << "Matrix multiplication is not possible.";
    }
    else
    {
        cout << "Enter elements of first matrix:\n";

        for (int i = 0; i < r1; i++)
        {
            for (int j = 0; j < c1; j++)
            {
                cin >> a[i][j];
            }
        }

        cout << "Enter elements of second matrix:\n";

        for (int i = 0; i < r2; i++)
        {
            for (int j = 0; j < c2; j++)
            {
                cin >> b[i][j];
            }
        }

        for (int i = 0; i < r1; i++)
        {
            for (int j = 0; j < c2; j++)
            {
                product[i][j] = 0;

                for (int k = 0; k < c1; k++)
                {
                    product[i][j] += a[i][k] * b[k][j];
                }
            }
        }

        cout << "Product matrix:\n";

        for (int i = 0; i < r1; i++)
        {
            for (int j = 0; j < c2; j++)
            {
                cout << product[i][j] << " ";
            }
            cout << endl;
        }
    }

    return 0;
}
