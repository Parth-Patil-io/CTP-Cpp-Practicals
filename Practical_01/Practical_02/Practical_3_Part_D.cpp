
#include <iostream>
#include <string.h>
using namespace std;

int main()
{
    char str1[50], str2[50], copy[50], join[100];

    cout << "Enter first word: ";
    cin >> str1;

    cout << "Enter second word: ";
    cin >> str2;
    cout << "Length of first word = " << strlen(str1) << endl;
    strcpy(copy, str1);
    cout << "Copied string = " << copy << endl;
    if (strcmp(str1, str2) == 0)
    {
        cout << "Both words are equal." << endl;
    }
    else
    {
        cout << "Both words are not equal." << endl;
    }

    strcpy(join, str1);
    strcat(join, str2);

    cout << "Joined string = " << join << endl;

    return 0;
}
