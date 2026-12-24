/*
 * Program : Find length of a string without library function
 * Concept : Character array and null terminator
 *
 * Sample Input:
 *   Programming
 * Sample Output:
 *   Enter a string (without spaces): Length of string = 11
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
    cout << "Length of string = " << length << endl;
    return 0;
}
