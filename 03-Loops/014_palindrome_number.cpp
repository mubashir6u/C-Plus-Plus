/*
 * Program : Check whether a number is palindrome
 * Concept : Reverse and compare
 *
 * Sample Input:
 *   1221
 * Sample Output:
 *   Enter a number: 1221 is a palindrome number.
 */

#include <iostream>
using namespace std;

int main() {
    int number;
    cout << "Enter a number: ";
    cin >> number;
    int temp = number;
    int reversed = 0;
    while (temp != 0) {
        reversed = reversed * 10 + temp % 10;
        temp /= 10;
    }
    if (reversed == number) {
        cout << number << " is a palindrome number." << endl;
    } else {
        cout << number << " is not a palindrome number." << endl;
    }
    return 0;
}
