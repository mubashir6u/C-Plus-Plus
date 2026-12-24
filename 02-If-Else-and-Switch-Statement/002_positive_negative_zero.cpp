/*
 * Program : Check whether a number is positive, negative or zero
 * Concept : if-else if-else ladder
 *
 * Sample Input:
 *   -25
 * Sample Output:
 *   Enter a number: -25 is negative.
 */

#include <iostream>
using namespace std;

int main() {
    int number;
    cout << "Enter a number: ";
    cin >> number;
    if (number > 0) {
        cout << number << " is positive." << endl;
    } else if (number < 0) {
        cout << number << " is negative." << endl;
    } else {
        cout << "The number is zero." << endl;
    }
    return 0;
}
