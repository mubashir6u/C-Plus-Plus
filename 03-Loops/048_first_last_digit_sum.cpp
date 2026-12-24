/*
 * Program : Find sum of first and last digit
 * Concept : Loop to reach first digit
 *
 * Sample Input:
 *   5829
 * Sample Output:
 *   Enter a number: First digit = 5
 *   Last digit  = 9
 *   Sum = 14
 */

#include <iostream>
using namespace std;

int main() {
    int number;
    cout << "Enter a number: ";
    cin >> number;
    int lastDigit = number % 10;
    int firstDigit = number;
    while (firstDigit >= 10) {
        firstDigit /= 10;
    }
    cout << "First digit = " << firstDigit << endl;
    cout << "Last digit  = " << lastDigit << endl;
    cout << "Sum = " << firstDigit + lastDigit << endl;
    return 0;
}
