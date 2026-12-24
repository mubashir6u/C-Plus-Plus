/*
 * Program : Check whether an alphabet is uppercase or lowercase
 * Concept : Character ranges and case conversion
 *
 * Sample Input:
 *   g
 * Sample Output:
 *   Enter an alphabet: g is lowercase.
 *   Uppercase: G
 */

#include <iostream>
using namespace std;

int main() {
    char ch;
    cout << "Enter an alphabet: ";
    cin >> ch;
    if (ch >= 'A' && ch <= 'Z') {
        cout << ch << " is uppercase." << endl;
        cout << "Lowercase: " << char(ch + 32) << endl;
    } else if (ch >= 'a' && ch <= 'z') {
        cout << ch << " is lowercase." << endl;
        cout << "Uppercase: " << char(ch - 32) << endl;
    } else {
        cout << ch << " is not an alphabet." << endl;
    }
    return 0;
}
