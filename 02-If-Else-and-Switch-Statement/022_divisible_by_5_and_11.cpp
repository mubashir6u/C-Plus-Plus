/*
 * Program : Check whether a number is divisible by 5 and 11
 * Concept : Logical AND with modulus operator
 *
 * Sample Input:
 *   110
 * Sample Output:
 *   Enter a number: 110 is divisible by both 5 and 11.
 */

#include <iostream>
using namespace std;

int main() {
    int number;
    cout << "Enter a number: ";
    cin >> number;
    if (number % 5 == 0 && number % 11 == 0) {
        cout << number << " is divisible by both 5 and 11." << endl;
    } else {
        cout << number << " is not divisible by both 5 and 11." << endl;
    }
    return 0;
}
