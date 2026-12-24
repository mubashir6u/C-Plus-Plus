/*
 * Program : Check whether a number is even or odd
 * Concept : if-else with modulus operator
 *
 * Sample Input:
 *   17
 * Sample Output:
 *   Enter a number: 17 is odd.
 */

#include <iostream>
using namespace std;

int main() {
    int number;
    cout << "Enter a number: ";
    cin >> number;
    if (number % 2 == 0) {
        cout << number << " is even." << endl;
    } else {
        cout << number << " is odd." << endl;
    }
    return 0;
}
