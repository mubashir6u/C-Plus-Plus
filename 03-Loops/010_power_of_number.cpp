/*
 * Program : Calculate power of a number using loop
 * Concept : Repeated multiplication
 *
 * Sample Input:
 *   2 10
 * Sample Output:
 *   Enter base and exponent: 2 raised to 10 = 1024
 */

#include <iostream>
using namespace std;

int main() {
    int base, exponent;
    cout << "Enter base and exponent: ";
    cin >> base >> exponent;
    long long result = 1;
    for (int i = 1; i <= exponent; i++) {
        result *= base;
    }
    cout << base << " raised to " << exponent << " = " << result << endl;
    return 0;
}
