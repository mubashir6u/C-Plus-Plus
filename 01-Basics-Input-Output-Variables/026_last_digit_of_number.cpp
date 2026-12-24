/*
 * Program : Extract the last digit of a number
 * Concept : Modulus operator
 *
 * Sample Input:
 *   5829
 * Sample Output:
 *   Enter a number: Last digit = 9
 */

#include <iostream>
using namespace std;

int main() {
    int number;
    cout << "Enter a number: ";
    cin >> number;
    int lastDigit = number % 10;
    cout << "Last digit = " << lastDigit << endl;
    return 0;
}
