/*
 * Program : Find next and previous character
 * Concept : Character arithmetic with ASCII codes
 *
 * Sample Input:
 *   M
 * Sample Output:
 *   Enter an uppercase letter: Next character     : N
 *   Previous character : L
 *   Lowercase letter   : m
 */

#include <iostream>
using namespace std;

int main() {
    char ch;
    cout << "Enter an uppercase letter: ";
    cin >> ch;
    char next = ch + 1;
    char previous = ch - 1;
    char lowercase = ch + 32;
    cout << "Next character     : " << next << endl;
    cout << "Previous character : " << previous << endl;
    cout << "Lowercase letter   : " << lowercase << endl;
    return 0;
}
