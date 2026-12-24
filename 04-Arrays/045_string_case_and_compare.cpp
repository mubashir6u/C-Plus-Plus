/*
 * Program : Convert string to uppercase and compare two strings
 * Concept : ASCII arithmetic and manual string comparison
 *
 * Sample Input:
 *   hello
 *   hello
 * Sample Output:
 *   Enter first string (without spaces): Enter second string (without spaces): First string in uppercase: HELLO
 *   Both strings are equal.
 */

#include <iostream>
using namespace std;

int main() {
    char str1[100], str2[100];
    cout << "Enter first string (without spaces): ";
    cin >> str1;
    cout << "Enter second string (without spaces): ";
    cin >> str2;

    char upper[100];
    int i = 0;
    while (str1[i] != '\0') {
        if (str1[i] >= 'a' && str1[i] <= 'z') {
            upper[i] = str1[i] - 32;
        } else {
            upper[i] = str1[i];
        }
        i++;
    }
    upper[i] = '\0';
    cout << "First string in uppercase: " << upper << endl;

    bool equal = true;
    i = 0;
    while (str1[i] != '\0' || str2[i] != '\0') {
        if (str1[i] != str2[i]) {
            equal = false;
            break;
        }
        i++;
    }
    if (equal) {
        cout << "Both strings are equal." << endl;
    } else {
        cout << "Both strings are not equal." << endl;
    }
    return 0;
}
