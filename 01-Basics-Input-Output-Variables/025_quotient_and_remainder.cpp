/*
 * Program : Find quotient and remainder
 * Concept : Division and modulus operators
 *
 * Sample Input:
 *   47 5
 * Sample Output:
 *   Enter dividend and divisor: Quotient  = 9
 *   Remainder = 2
 */

#include <iostream>
using namespace std;

int main() {
    int dividend, divisor;
    cout << "Enter dividend and divisor: ";
    cin >> dividend >> divisor;
    cout << "Quotient  = " << dividend / divisor << endl;
    cout << "Remainder = " << dividend % divisor << endl;
    return 0;
}
