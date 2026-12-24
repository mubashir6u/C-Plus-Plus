/*
 * Program : Check whether a string is a palindrome
 * Concept : Comparing characters from both ends
 *
 * Sample Input:
 *   madam
 * Sample Output:
 *   Enter a string (without spaces): madam is a palindrome string.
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
    bool palindrome = true;
    for (int i = 0, j = length - 1; i < j; i++, j--) {
        if (str[i] != str[j]) {
            palindrome = false;
            break;
        }
    }
    if (palindrome) {
        cout << str << " is a palindrome string." << endl;
    } else {
        cout << str << " is not a palindrome string." << endl;
    }
    return 0;
}
