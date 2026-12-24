/*
 * Program : Find ASCII value of a character
 * Concept : char to int conversion
 *
 * Sample Input:
 *   A
 * Sample Output:
 *   Enter a character: ASCII value of 'A' = 65
 */

#include <iostream>
using namespace std;

int main() {
    char ch;
    cout << "Enter a character: ";
    cin >> ch;
    cout << "ASCII value of '" << ch << "' = " << int(ch) << endl;
    return 0;
}
