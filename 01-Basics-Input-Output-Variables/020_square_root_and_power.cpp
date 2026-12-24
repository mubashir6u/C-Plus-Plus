/*
 * Program : Find square root and power of numbers
 * Concept : sqrt() and pow() from <cmath>
 *
 * Sample Input:
 *   144 2 10
 * Sample Output:
 *   Enter a number for square root: Enter base and exponent: Square root of 144 = 12
 *   2 raised to 10 = 1024
 */

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double number, base, exponent;
    cout << "Enter a number for square root: ";
    cin >> number;
    cout << "Enter base and exponent: ";
    cin >> base >> exponent;
    cout << "Square root of " << number << " = " << sqrt(number) << endl;
    cout << base << " raised to " << exponent << " = "
         << pow(base, exponent) << endl;
    return 0;
}
