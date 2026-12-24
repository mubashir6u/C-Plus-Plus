/*
 * Program : Find length of a string using a pointer
 * Concept : Walking a char pointer until the null character
 *
 * Sample Input:
 *   Programming
 * Sample Output:
 *   Enter a word: Length of "Programming" = 11
 */

#include <iostream>
using namespace std;

int main() {
    char text[100];
    cout << "Enter a word: ";
    cin >> text;

    char* ptr = text;
    int length = 0;
    while (*ptr != '\0') {
        length++;
        ptr++;
    }

    cout << "Length of \"" << text << "\" = " << length << endl;
    return 0;
}
