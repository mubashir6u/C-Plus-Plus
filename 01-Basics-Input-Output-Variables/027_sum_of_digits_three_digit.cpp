/*
 * Program : Sum of digits of a three-digit number
 * Concept : Modulus and division without loops
 *
 * Sample Input:
 *   456
 * Sample Output:
 *   Enter a three-digit number: Sum of digits = 15
 */

#include <iostream>
using namespace std;

int main() {
    int number;
    cout << "Enter a three-digit number: ";
    cin >> number;
    int ones = number % 10;
    int tens = (number / 10) % 10;
    int hundreds = number / 100;
    cout << "Sum of digits = " << hundreds + tens + ones << endl;
    return 0;
}
