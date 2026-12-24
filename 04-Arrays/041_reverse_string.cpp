/*
 * Program : Reverse a string using character array
 * Concept : Printing character array in reverse order
 *
 * Sample Input:
 *   Pakistan
 * Sample Output:
 *   Enter a string (without spaces): Reversed string: natsikaP
 */

#include <iostream>
using namespace std;

int main() {
    char str[100];
    cout << "Enter a string (without spaces): ";
    cin >> str;
    int length = 0;
    while (str[length] != '\0') {
        length++;
    }
    cout << "Reversed string: ";
    for (int i = length - 1; i >= 0; i--) {
        cout << str[i];
    }
    cout << endl;
    return 0;
}
