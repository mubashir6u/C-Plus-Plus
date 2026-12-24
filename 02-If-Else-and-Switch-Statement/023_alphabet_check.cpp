/*
 * Program : Check whether a character is an alphabet
 * Concept : Character range check with || operator
 *
 * Sample Input:
 *   M
 * Sample Output:
 *   Enter a character: M is an alphabet.
 */

#include <iostream>
using namespace std;

int main() {
    char ch;
    cout << "Enter a character: ";
    cin >> ch;
    if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')) {
        cout << ch << " is an alphabet." << endl;
    } else {
        cout << ch << " is not an alphabet." << endl;
    }
    return 0;
}
