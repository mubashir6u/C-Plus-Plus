/*
 * Program : Check whether a character is a digit, alphabet or special symbol
 * Concept : Character range checks with if-else
 *
 * Sample Input:
 *   7
 * Sample Output:
 *   Enter a character: 7 is a digit.
 */

#include <iostream>
using namespace std;

int main() {
    char ch;
    cout << "Enter a character: ";
    cin >> ch;
    if (ch >= '0' && ch <= '9') {
        cout << ch << " is a digit." << endl;
    } else if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')) {
        cout << ch << " is an alphabet." << endl;
    } else {
        cout << ch << " is a special symbol." << endl;
    }
    return 0;
}
