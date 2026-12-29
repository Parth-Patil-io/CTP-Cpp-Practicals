#include <iostream>
using namespace std;

int main() {
    char str[50];
    char *p;
    int length = 0, vowels = 0;

    cout << "Enter a word: ";
    cin >> str;

    p = str;                  

    while (*p != '\0') {      
        char c = *p;
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' ||
            c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U') {
            vowels++;
        }
        length++;
        p++;                     }

    cout << "Length = " << length << endl;
    cout << "Number of vowels = " << vowels << endl;
    return 0;
}
