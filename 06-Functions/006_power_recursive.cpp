/*
 * Program : Calculate power using recursion
 * Concept : Recursive multiplication
 *
 * Sample Input:
 *   2 10
 * Sample Output:
 *   Enter base and exponent: 2 raised to 10 = 1024
 */

#include <iostream>
using namespace std;

long long power(int base, int exponent) {
    if (exponent == 0) {
        return 1;
    }
    return base * power(base, exponent - 1);
}

int main() {
    int base, exponent;
    cout << "Enter base and exponent: ";
    cin >> base >> exponent;
    cout << base << " raised to " << exponent << " = "
         << power(base, exponent) << endl;
    return 0;
}
