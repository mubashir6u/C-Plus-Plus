/*
 * Program : Find GCD (HCF) of two numbers
 * Concept : Euclidean algorithm with while loop
 *
 * Sample Input:
 *   48 36
 * Sample Output:
 *   Enter two numbers: GCD of 48 and 36 = 12
 */

#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;
    int x = a, y = b;
    while (y != 0) {
        int remainder = x % y;
        x = y;
        y = remainder;
    }
    cout << "GCD of " << a << " and " << b << " = " << x << endl;
    return 0;
}
